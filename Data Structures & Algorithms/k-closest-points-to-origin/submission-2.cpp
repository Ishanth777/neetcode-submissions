class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        using tup = tuple<long long,int,int>;
        priority_queue<tup,vector<tup>, greater<tup>>pq;
        vector<vector<int>>res;

        for(int i=0;i<points.size();i++){
            int a = points[i][0];
            int b = points[i][1];
            long long dis = ((a*a*1LL) + (b*b*1LL));
            pq.push({dis,a,b});
        }
        while(k && !pq.empty()){
            auto [dis,a,b] = pq.top();
            k--;
            pq.pop();
            res.push_back({a,b});
        }
        return res;
    }
};
