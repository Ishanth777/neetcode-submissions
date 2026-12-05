class Solution {
public:
int dr[4] = {0,0,1,-1};
int dc[4] = {1,-1,0,0};
void dfs(int row,int col,vector<vector<int>>&ocean,vector<vector<int>>&heights){
    ocean[row][col] = 1;
    int m = heights.size();
    int n = heights[0].size();

    for(int i=0;i<4;i++){
        int nr = dr[i]+row;
        int nc = dc[i] + col;
        if(nr>=0 && nr<m && nc>=0 && nc<n && heights[nr][nc] >= heights[row][col] && !ocean[nr][nc]){
            dfs(nr,nc,ocean,heights);
        }
    }
}
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();
        vector<vector<int>>pac(m,vector<int>(n));
        vector<vector<int>>atl(m,vector<int>(n));

        for(int c=0;c<n;c++){
            dfs(0,c,pac,heights);
            dfs(m-1,c,atl,heights);
        }
        for(int r=0;r<m;r++){
            dfs(r,0,pac,heights);
            dfs(r,n-1,atl,heights);
        }
        vector<vector<int>>res;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(pac[i][j] && atl[i][j]){
                    res.push_back({i,j});
                }
            }
        }
        return res;
    }
};
