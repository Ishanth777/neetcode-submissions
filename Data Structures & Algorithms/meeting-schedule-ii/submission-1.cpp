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
        int n = intervals.size();
        vector<int>st;
        vector<int>finish;
        for(int i=0;i<intervals.size();i++){
            st.push_back(intervals[i].start);
            finish.push_back(intervals[i].end);
        }
        sort(st.begin(),st.end());
        sort(finish.begin(),finish.end());
        int l = 0;
        int r = 0;
        int count = 0;
        int min_rooms = 0;
        while(l < n && r<n){
            if(st[l] < finish[r]){
                l++;
                count++;
            }else{
                count--;
                r++;
            }
            min_rooms = max(min_rooms,count);
        }
        while(l<n){
            l++;
            min_rooms++;
        }
        return min_rooms;
    }
};
