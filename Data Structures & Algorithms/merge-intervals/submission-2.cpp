class Solution {
public:

    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        int n = intervals.size();
        sort(intervals.begin(),intervals.end());
        int idx = 0;
        vector<vector<int>>res;

        while(idx < n){
            int temp = idx+1;
            int st = intervals[idx][0];
            int end = intervals[idx][1];
            while(temp < n && end >= intervals[temp][0]){
                st = min(st,intervals[temp][0]);
                end = max(end,intervals[temp][1]);
                temp++;
            }
            res.push_back({st,end});
            idx = temp;
        }
        return res;
    }
};
