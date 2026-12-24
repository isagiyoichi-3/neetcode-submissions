class Solution {
public:
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
        int m=queries.size();
        int n=intervals.size();
        vector<int> v(m,-1);
        sort(intervals.begin(),intervals.end());
        vector<pair<int,int>> q;
        for(int i=0;i<m;i++){
            q.push_back({queries[i],i});
        }
        sort(q.begin(),q.end());
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
        int i=0;
        int j=0;
        while(i<m){
            int first=q[i].first;
            int second=q[i].second;
            // while(j<n&&intervals[j][0]<=first){
            //     int left=intervals[j][0];
            //     int right=intervals[j][1];
            //     if(right>=first){
            //         pq.push({right-left+1,right});
            //     }
            //     j++;
            // }
            while(!pq.empty()&&pq.top().second<first){
                pq.pop();
            }
            while(j<n&&intervals[j][0]<=first){
                int left=intervals[j][0];
                int right=intervals[j][1];
                if(right>=first){
                    pq.push({right-left+1,right});
                }
                j++;
            }
            if(!pq.empty()){
                v[second]=pq.top().first;
            }
            i++;
        }
        return v;

        
        
    }
};
