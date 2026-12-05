class Solution {
public:
bool dfs(int node,int parent,vector<int>adj[],vector<int>&vis){
    vis[node]=1;

    for(auto it : adj[node]){
        if(!vis[it]){
            if(dfs(it,node,adj,vis))return true;
        }else if(parent != it){
            return true;
        }
    }
    return false;
}
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<int>adj[n];
        for(int i=0;i<edges.size();i++){
            int a = edges[i][0];
            int b = edges[i][1];
            adj[a].push_back(b);
            adj[b].push_back(a);
        }
        vector<int>vis(n);

        if(dfs(0,-1,adj,vis))return false;
        for(int i=0;i<n;i++){
            if(!vis[i])return false;
        }
        return true;

    }
};
