class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        vector<pair<int,int>>adj[n];

        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int x1 = points[i][0];
                int y1 = points[i][1];
                int x2 = points[j][0];
                int y2 = points[j][1];
                int wt = abs(x1-x2) + abs(y1-y2);
                adj[i].push_back({j,wt});
                adj[j].push_back({i,wt});
            }
        }
        vector<int>vis(n);
        int total_cost = 0;
        using tup = tuple<int,int>;
        priority_queue<tup,vector<tup>,greater<tup>>pq;
        pq.push({0,0});
        

        while(!pq.empty()){
            auto[w,node] = pq.top();
            pq.pop();
            if(vis[node])continue;
            vis[node] = 1;
            total_cost+=w;

            for(auto it : adj[node]){
                int u = it.first;
                int wt = it.second;
                if(!vis[u]){
                    pq.push({wt,u});
                }
            }
        }
        return total_cost;
    }
};
