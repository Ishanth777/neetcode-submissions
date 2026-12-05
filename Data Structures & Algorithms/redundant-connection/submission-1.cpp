class Solution {
public:
bool dfs(int node,int parent,vector<int>adj[],vector<int>&vis){
    vis[node] = 1;

    for(auto it : adj[node]){
        if(!vis[it]){
            if(dfs(it,node,adj,vis))return true;
        }else if(parent != it){
            return true;
        }
    }
    return false;
}
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<int>adj[n+1];
        for(int i=0;i<n;i++){
            int a = edges[i][0];
            int b = edges[i][1];
            adj[a].push_back(b);
            adj[b].push_back(a);
            vector<int>vis(n+1);
            if(dfs(a,-1,adj,vis))return {a,b};
        }
        
        return vector<int>();
    }
};
