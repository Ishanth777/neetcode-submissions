class Solution {
public:
void dfs(int row,int col,vector<vector<int>>&grid,vector<vector<int>>&vis,int &area){
    area++;
    vis[row][col] = 1;
    int m = grid.size();
    int n = grid[0].size();
    int dr[4] = {0,0,1,-1};
    int dc[4] = {1,-1,0,0};

    for(int i=0;i<4;i++){
        int nr = dr[i] + row;
        int nc = dc[i] + col;
        if(nr >=0 && nr<m && nc>=0 && nc<n && grid[nr][nc]==1 && !vis[nr][nc]){
            dfs(nr,nc,grid,vis,area);
        }
    }
}
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>>vis(m,vector<int>(n));
        int max_area = 0;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                int area = 0;
                if(grid[i][j]==1 && !vis[i][j]){
                    dfs(i,j,grid,vis,area);
                    max_area = max(max_area,area);
                }
            }
        }
        return max_area;
    }
};
