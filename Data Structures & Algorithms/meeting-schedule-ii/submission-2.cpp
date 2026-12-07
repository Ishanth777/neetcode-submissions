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
        using tup = tuple<int,int>;//arr = 1 dep = 0
        priority_queue<tup,vector<tup>,greater<tup>>pq;

        for(int i=0;i<n;i++){
            pq.push({intervals[i].start,1});
            pq.push({intervals[i].end,0});
        }
        int count = 0;
        int min_rooms = 0;

        while(!pq.empty()){
            auto[time,flag] = pq.top();
            pq.pop();
            if(flag){
                count++;
            }else{
                count--;
            }
            min_rooms = max(count,min_rooms);
        }
        return min_rooms;
    }
};
