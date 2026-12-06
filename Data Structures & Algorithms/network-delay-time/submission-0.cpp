class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<pair<int,int>>adj[n+1];
        for(int i=0;i<times.size();i++){
            int u = times[i][0];
            int v = times[i][1];
            int w = times[i][2];
            adj[u].push_back({v,w});
        }
        using tup = tuple<int,int>;
        vector<int>dist(n+1,1e9);
        dist[k] = 0;
        priority_queue<tup,vector<tup>,greater<tup>>pq;
        pq.push({0,k});

        while(!pq.empty()){
            auto[time,node] = pq.top();
            pq.pop();
            if(time > dist[node])continue;
            
            for(auto it : adj[node]){
                int u = it.first;
                int w = it.second;
                if(time + w < dist[u]){
                    dist[u] = time+w;
                    pq.push({dist[u],u});
                }
            }
        }
        int min_time = -1e9;
        for(int i=1;i<=n;i++){
            if(dist[i]==1e9)return -1;
            min_time = max(min_time,dist[i]);
        }
        return min_time;
    }
};
