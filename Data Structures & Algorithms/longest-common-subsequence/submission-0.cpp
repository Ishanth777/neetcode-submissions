class Solution {
public:
int solve(int idx1,int idx2,string &s,string &t,vector<vector<int>>&dp){
    if(idx1 <0 || idx2<0)return 0;
    if(dp[idx1][idx2]!=-1)return dp[idx1][idx2];

    int take = 0;
    int not_take = max(solve(idx1-1,idx2,s,t,dp),solve(idx1,idx2-1,s,t,dp));
    if(s[idx1]==t[idx2]){
        take = 1 + solve(idx1-1,idx2-1,s,t,dp);
    }
    return dp[idx1][idx2] = max(take,not_take);
}
    int longestCommonSubsequence(string text1, string text2) {
        int m = text1.size();
        int n = text2.size();
        vector<vector<int>>dp(m,vector<int>(n,-1));
        return solve(m-1,n-1,text1,text2,dp);
    }
};
