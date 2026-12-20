class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n=numbers.size();
        vector<int> v;
        int i=0,j=n-1;
        while(i<j){
            int cal=numbers[i]+numbers[j];
            if(cal==target){
                v.push_back(i+1);
                v.push_back(j+1);
                break;
            }
            else if(cal<target){
                i++;
            }
            else{
                j--;
            }

        }
        return v;
        
        
    }
};
