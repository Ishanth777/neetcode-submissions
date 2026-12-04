class Solution {
public:
void dfs(int row,int col,vector<vector<char>>&grid,vector<vector<int>>&vis){
    vis[row][col] = 1;

    int m = grid.size();
    int n = grid[0].size();
    int dr[4] = {0,0,1,-1};
    int dc[4] = {1,-1,0,0};

    for(int i=0;i<4;i++){
        int nr = row + dr[i];
        int nc = col + dc[i];
        if(nr >=0 && nr <m && nc>=0 && nc<n && grid[nr][nc]=='1' && !vis[nr][nc]){
            dfs(nr,nc,grid,vis);
        }
    }
}
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>>vis(m,vector<int>(n));
        int count = 0;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j] == '1' && !vis[i][j]){
                    count++;
                    dfs(i,j,grid,vis);
                }
            }
        }
        return count;
    }
};
