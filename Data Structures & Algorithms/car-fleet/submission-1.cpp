class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n=position.size();
        vector<pair<int,int>> v;
        stack<pair<int,int>> s;
        for(int i=0;i<n;i++){
            v.push_back({position[i],speed[i]});
        }
        sort(v.begin(),v.end());
        int ans=0;
        for(int i=n-1;i>=0;i--){
            if(s.empty()){
                s.push(v[i]);
            }
            else{
                double s1=1.0*(target-v[i].first)/v[i].second;
                double s2=1.0*(target-s.top().first)/s.top().second;
                if(s1<=s2){
                    continue;
                    
                }
                else{
                    s.push(v[i]);
                }
            }

        }
        return s.size();
        
        
    }
};
