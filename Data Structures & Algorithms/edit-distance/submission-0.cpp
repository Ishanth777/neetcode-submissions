class Solution {
public:
int solve(int idx1,int idx2,string &word1,string &word2,vector<vector<int>>&dp){
    if(idx2 == word2.size())return word1.size()-idx1;
    if(idx1 >= word1.size())return word2.size()-idx2;
    if(dp[idx1][idx2]!=-1)return dp[idx1][idx2];
    if(word1[idx1] == word2[idx2])return solve(idx1+1,idx2+1,word1,word2,dp);
    int ins = 1 + solve(idx1,idx2+1,word1,word2,dp);
    int del = 1 + solve(idx1+1,idx2,word1,word2,dp);
    int rep = 1 + solve(idx1+1,idx2+1,word1,word2,dp);
    return dp[idx1][idx2] = min({ins,del,rep});

}
    int minDistance(string word1, string word2) {
        int m = word1.size();
        int n = word2.size();
        vector<vector<int>>dp(m,vector<int>(n,-1));
        return solve(0,0,word1,word2,dp);
    }
};
