class Solution {
public:
    vector<int> findOrder(int n, vector<vector<int>>& pre) {
        vector<int>adj[n];
        vector<int>indeg(n);
        queue<int>q;
        for(int i=0;i<pre.size();i++){
            int a = pre[i][0];
            int b = pre[i][1];
            adj[b].push_back(a);
            indeg[a]++;
        }
        vector<int>res;
        for(int i=0;i<n;i++){
            if(indeg[i]==0)q.push(i);
        }
        while(!q.empty()){
            int node = q.front();
            q.pop();
            res.push_back(node);

            for(auto it : adj[node]){
                indeg[it]--;
                if(indeg[it]==0)q.push(it);
            }
        }
        return res.size() == n ? res : vector<int>();

    }
};
