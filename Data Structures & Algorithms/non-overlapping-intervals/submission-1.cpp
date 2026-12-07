class Solution {
public:
static bool comp(vector<int>&a,vector<int>&b){
    if(a[1] == b[1])return a[0] < b[0];
    return a[1] < b[1];
}
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();
        sort(intervals.begin(),intervals.end(),comp);
        int idx = 0;
        int count = 0;
        int st = intervals[idx][0];
        int end = intervals[idx][1];
        idx++;
        while(idx < n){
            if(end > intervals[idx][0]){
                count++;
            }else{
                end = intervals[idx][1];
            }
            idx++;
        }
        return count;
    }
};
