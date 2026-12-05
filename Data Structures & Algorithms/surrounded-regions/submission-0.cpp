class Solution {
public:
int dr[4] = {0,0,1,-1};
int dc[4] = {1,-1,0,0};
void dfs(int row,int col,vector<vector<int>>&vis,vector<vector<char>>&board){
    vis[row][col] = 1;
    int m = board.size();
    int n = board[0].size();

    for(int i=0;i<4;i++){
        int nr = dr[i] + row;
        int nc = dc[i] + col;
        if(nr>=0 && nr<m && nc>=0 && nc<n && board[nr][nc]=='O' && !vis[nr][nc]){
            dfs(nr,nc,vis,board);
        }
    }

}
    void solve(vector<vector<char>>& board) {
        int m = board.size();
        int n = board[0].size();
        vector<vector<int>>vis(m,vector<int>(n));

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if((i==0 || j==0 || i==m-1 || j==n-1) && board[i][j]=='O' && !vis[i][j]){
                    dfs(i,j,vis,board);
                }
            }
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(board[i][j]=='O' && !vis[i][j]){
                    board[i][j]='X';
                }
            }
        }
    }
};
