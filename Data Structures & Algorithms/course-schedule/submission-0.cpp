class Solution {
public:

bool dfs(int node,vector<int>adj[],vector<int>&vis,vector<int>&path){
    vis[node]=1;
    path[node]=1;

    for(auto it : adj[node]){
        if(!vis[it]){
            if(!dfs(it,adj,vis,path))return false;
        }else if(path[it]){
            return false;
        }
    }
    path[node]=0;
    return true;

}
    bool canFinish(int n, vector<vector<int>>& pre) {
        vector<int>adj[n];
        vector<int>vis(n);
        vector<int>path(n);
        for(int i=0;i<pre.size();i++){
            int a = pre[i][0];
            int b = pre[i][1];
            adj[b].push_back(a);
        }

        for(int i=0;i<n;i++){
            if(!vis[i]){
                if(!dfs(i,adj,vis,path))return false;
            }
        }
        return true;

    }
};
