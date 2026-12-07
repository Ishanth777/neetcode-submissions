class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        int n = intervals.size();
        int idx = 0;
        vector<vector<int>>res;

        while(idx<n && intervals[idx][1] < newInterval[0]){
            res.push_back(intervals[idx++]);
        }
        while(idx<n && newInterval[1] >= intervals[idx][0]){
            newInterval[0] = min(newInterval[0],intervals[idx][0]);
            newInterval[1] = max(newInterval[1],intervals[idx][1]);
            idx++;
        }
        res.push_back({newInterval[0],newInterval[1]});
        while(idx<n){
            res.push_back(intervals[idx++]);
        }
        return res;
    }
};
