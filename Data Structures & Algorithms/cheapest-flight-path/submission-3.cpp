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
        queue<pair<int,pair<int,int>>>q;
        q.push({0,{src,0}});
        vector<int>dist(n,1e9);

        while(!q.empty()){
            int stops = q.front().first;
            int node = q.front().second.first;
            int cost = q.front().second.second;
            q.pop();

            if(stops > k)continue;

            for(auto it : adj[node]){
                int adjnode = it.first;
                int edjw = it.second;

                if(cost + edjw < dist[adjnode] && stops<=k){
                    dist[adjnode] = cost + edjw;
                    q.push({stops+1,{adjnode,dist[adjnode]}});
                }
            }
        }
        return dist[dst] == 1e9 ? -1 : dist[dst];
    }
};