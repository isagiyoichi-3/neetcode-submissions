class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        int n=intervals.size();
        vector<vector<int>> v;
        int i=0;
        int initial=intervals[0][1];
        while(i<n){
            if(v.empty()||initial<intervals[i][0]){
                v.push_back(intervals[i]);
                initial=intervals[i][1];
            }
            else{
                v.back()[1]=max(intervals[i][1],v.back()[1]);
                initial=v.back()[1];
            }
            i++;
        }
        return v;
        
    }
};
