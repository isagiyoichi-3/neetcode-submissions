class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
        int ans=0;
        vector<int> pre;
        vector<int> suf;
        stack<int> s1;
        stack<int> s2;
        int j=0;
        for(int i=n-1;i>=0;i--){
            while(!s1.empty()&&heights[s1.top()]>=heights[i]){
                s1.pop();
            }
            if(s1.empty()){
                suf.push_back(n);
                s1.push(i);
            }
            else{
                suf.push_back(s1.top());
                s1.push(i);
            }
        }
        reverse(suf.begin(),suf.end());
        while(j<n){
            while(!s2.empty()&&heights[s2.top()]>=heights[j]){
                s2.pop();
            }
            if(s2.empty()){
                pre.push_back(-1);
                s2.push(j);
            }
            else{
                pre.push_back(s2.top());
                s2.push(j);
            }
            j++;

        }
        for(int i=0;i<n;i++){
            ans=max(ans,(suf[i]-pre[i]-1)*heights[i]);
        }

        return ans;
        
    }
};
