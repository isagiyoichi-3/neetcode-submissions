class KthLargest {
public:
    priority_queue<int,vector<int>,greater<int>> pq;
    int n;
    int K;
    KthLargest(int k, vector<int>& nums) {
        K=k;
        n=nums.size();
        for(int i=0;i<nums.size();i++){
            pq.push(nums[i]);
            if(pq.size()>K){
            pq.pop();
            }
        }
        K=k;
    }
    
    int add(int val) {
        pq.push(val);
        if(pq.size()>K){
            pq.pop();
        }
        return pq.top();

    }
};
