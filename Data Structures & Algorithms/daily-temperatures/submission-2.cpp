class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<int> s;
        vector<int> v;
        int n=temperatures.size();
        for(int i=n-1;i>=0;i--){
            if(s.empty())
            {
                v.push_back(0);
                s.push(i);
            }
            else{
                while(s.size()&&temperatures[i]>=temperatures[s.top()]){
                        s.pop();
                }
                if(s.empty())
                {
                v.push_back(0);
                s.push(i);
                }

                else{
                        v.push_back(s.top()-i);
                        s.push(i);
                    }
                }     
            
        }
        reverse(v.begin(),v.end());
        return v;
        
    }
};