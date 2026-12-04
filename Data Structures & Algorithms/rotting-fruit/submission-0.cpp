class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        using tup = tuple<int,int,int>;
        int max_time = 0;
        vector<vector<int>>vis(m,vector<int>(n));
        queue<tup>q;
        int dr[4] = {0,0,1,-1};
        int dc[4] = {1,-1,0,0};

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==2){
                    q.push({0,i,j});
                    vis[i][j]=1;
                }
            }
        }
        while(!q.empty()){
            auto[time,row,col] = q.front();
            q.pop();
            max_time = max(max_time,time);

            for(int i=0;i<4;i++){
                int nr = dr[i] + row;
                int nc = dc[i] + col;
                if(nr>=0 && nr<m && nc>=0 && nc<n && grid[nr][nc]==1){
                    grid[nr][nc] = 2;
                    q.push({time+1,nr,nc});
                }
            }
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1)return -1;
            }
        }
        return max_time;
    }
};
