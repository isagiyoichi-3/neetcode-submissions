class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> v;
        for(int i=0;i<=n;i++){
            int res=0;
            int j=i;
            while(j){
                res+=j&1;
                j>>=1;
            }
            v.push_back(res);
        }
        return v;

        
    }
};
