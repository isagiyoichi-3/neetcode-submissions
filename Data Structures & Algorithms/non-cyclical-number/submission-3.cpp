class Solution {
public:
    int square(int res){
        int cal=0;
        while(res){
            cal+=(res%10)*(res%10);
            res/=10;
        }
        return cal;
    }
    
    bool isHappy(int n) {
        map<int,int> m;
        int res=n;
        bool flag=true;
        while(flag){
            int c=square(res);
            res=c;
            m[c]++;
            if(c==0){
                return false;
            }
            else if(c==1){
                return true;
            }
            else{
                if(m[c]>1){
                    flag=false;
                    break;
                }
            }
        }
        return flag;
    }
};
