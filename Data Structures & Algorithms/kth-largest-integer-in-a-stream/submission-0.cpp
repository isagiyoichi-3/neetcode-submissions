class KthLargest {
public:
    priority_queue<int,vector<int>> pq;
    int n;
    int K;
    KthLargest(int k, vector<int>& nums) {
        n=nums.size();
        for(int i=0;i<nums.size();i++){
            pq.push(nums[i]);
        }
        K=k;
    }
    
    int add(int val) {
        pq.push(val);
        int i=0;
        int ans=0;
        vector<int> v;
        while(i!=K){
            i++;
            if(i==K){
                ans=pq.top();
                for(int j=0;j<v.size();j++){
                    pq.push(v[j]);
                }
                v.clear();
                break;
            }
            else{
                v.push_back(pq.top());
                pq.pop();
            }

        } 
        return ans;
    }
};
