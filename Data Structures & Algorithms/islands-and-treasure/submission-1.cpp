class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        queue<pair<int,int>>q;
        int dr[4] = {0,0,1,-1};
        int dc[4] = {1,-1,0,0};

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==0){
                    q.push({i,j});
                }
            }
        }
        while(!q.empty()){
            auto[row,col] = q.front();
            q.pop();

            for(int i=0;i<4;i++){
                int nr = dr[i] + row;
                int nc = dc[i] + col;
                if(nr>=0 && nr<m && nc>=0 && nc<n && grid[nr][nc]==INT_MAX){
                    grid[nr][nc] = grid[row][col] + 1;
                    q.push({nr,nc});
                }
            }
        }
    }
};
