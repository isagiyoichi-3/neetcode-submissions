/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    static bool comp(Interval& a, Interval& b){
        return a.start<b.start;
    }
    
    int minMeetingRooms(vector<Interval>& intervals) {
        int n=intervals.size();
        int res=0;
        int count=0;
        vector<int> a;
        vector<int> b;
        for(int i=0;i<n;i++){
            a.push_back(intervals[i].start);
            b.push_back(intervals[i].end);

        }
        sort(a.begin(),a.end());
        sort(b.begin(),b.end());
        int i=0,j=0;
        while(i<n){
            if(a[i]<b[j]){
                count++;
                res=max(res,count);
                i++;
            }
            else{
                count--;
                res=max(res,count);
                j++;
            }
        }
        return res;

        
    }
};
