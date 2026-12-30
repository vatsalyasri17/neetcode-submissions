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
    bool canAttendMeetings(vector<Interval>& intervals) {
        sort(intervals.begin(),intervals.end(),
            [](Interval a,Interval b){
                return a.start<b.start;
            });
        int temp=0;
        for(auto it:intervals){
            if(temp<=it.start){
                temp=max(temp,it.end);
            }
            else{
                return false;
            }
        }
        return true;
    }
};
