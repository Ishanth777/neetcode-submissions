class Solution {
public:
bool help(vector<vector<char>>&board,int row,int col,char &c){
    for(int i=0;i<9;i++){
        if(board[i][col]==c)return false;
    }
    for(int i=0;i<9;i++){
        if(board[row][i]==c)return false;
    }
    int startRow = (row / 3) * 3;
        int startCol = (col / 3) * 3;

        for(int i = startRow; i < startRow + 3; i++) {
            for(int j = startCol; j < startCol + 3; j++) {
                if(board[i][j] == c) return false;
            }
        }
    return true;
}
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(board[i][j]!='.'){
                    char c = board[i][j];
                    board[i][j]='.';
                    if(!help(board,i,j,c))return false;
                    board[i][j]=c;
                }
            }
        }
        return true;
    }
};
