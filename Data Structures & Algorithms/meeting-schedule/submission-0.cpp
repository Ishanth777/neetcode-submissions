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
static bool comp(Interval &a,Interval &b){
    if(a.end == b.end)return a.start < b.start;
    return a.end < b.end;
}
    bool canAttendMeetings(vector<Interval>& intervals) {
        int n = intervals.size();
        if(n==0)return true;
        sort(intervals.begin(),intervals.end(),comp);
        int end = intervals[0].end;
        int idx = 1;

        while(idx < n){
            if(end > intervals[idx].start)return false;
            else end = intervals[idx].end;
            idx++;
        }
        return true;

    }
};
