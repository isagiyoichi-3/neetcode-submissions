class Solution {
public:
    int operate(string c,int a,int b){
        if(c=="+") return a+b;
        else if(c=="-") return a-b;
        else if(c=="*") return a*b;
        else if(c=="/"){
            return a/b;
        }
        return 0;
    }
    int evalRPN(vector<string>& tokens) {
        int n=tokens.size();
        int i=0;
        stack<int> s;
        while(i<n){
            
            if(tokens[i]=="*"||tokens[i]=="/"||tokens[i]=="-"||tokens[i]=="+"){
                int a=s.top();
                s.pop();
                int b=s.top();
                s.pop();
                int ans=operate(tokens[i],b,a);
                s.push(ans);
            }
            else{
                s.push(stoi(tokens[i]));

            }
            i++;
        }
        return s.top();
        
        
    }
};
