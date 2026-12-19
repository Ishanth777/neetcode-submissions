class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        vector<int>res;
        int row1 = 0,col1=0,row2 = m-1,col2 = n-1;

        while(row1 <= row2 && col1 <= col2){
            for(int col=col1;col<=col2;col++){
                res.push_back(matrix[row1][col]);
            }
            row1++;
            for(int row=row1;row<=row2;row++){
                res.push_back(matrix[row][col2]);
            }
            col2--;

            if(row1 <= row2){
                for(int col=col2;col>=col1;col--){
                    res.push_back(matrix[row2][col]);
                }
                row2--;
            }
            if(col1 <= col2){
                for(int row=row2;row>=row1;row--){
                    res.push_back(matrix[row][col1]);
                }
                col1++;
            }
        }
        return res;
    }
};
