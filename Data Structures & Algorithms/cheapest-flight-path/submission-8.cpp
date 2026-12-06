class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<pair<int,int>>adj[n];
        for(int i=0;i<flights.size();i++){
            int u = flights[i][0];
            int v = flights[i][1];
            int w = flights[i][2];
            adj[u].push_back({v,w});
        }
        using tup = tuple<int,int,int>;//dis,node,stops
        priority_queue<tup,vector<tup>,greater<tup>>pq;
        pq.push({0,src,0});
        vector<int>dist(n,1e9);
        dist[src] = 0;

        while(!pq.empty()){
            auto[stops,node,dis] = pq.top();
            pq.pop();
            // if(dis > dist[node])continue;
            if(stops > k)continue;
            for(auto it : adj[node]){
                int u = it.first;
                int w = it.second;

                if(dis + w < dist[u] && stops <=k){
                    dist[u] = dis+w;
                    pq.push({stops+1,u,dist[u]});
                }
            }
        }
        return dist[dst] == 1e9 ? -1 : dist[dst];
    }
};
