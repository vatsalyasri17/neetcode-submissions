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
    int minMeetingRooms(vector<Interval>& intervals) {
        int n=intervals.size();
        vector<int>start;
        vector<int>end;
        for(auto it:intervals){
            start.push_back(it.start);
            end.push_back(it.end);
        }
        sort(start.begin(),start.end());
        sort(end.begin(),end.end());
        int cnt=0,res=0;
        int i=0,j=0;
        while(i<n){
            if(start[i]<end[j]){
                i++;
                cnt++;
            }
            else{
                j++;
                cnt--;
            }
            res=max(res,cnt);
        }
        return res;
    }
};
