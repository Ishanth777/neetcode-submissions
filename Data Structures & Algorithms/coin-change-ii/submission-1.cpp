class Solution {
public:
int solve(int idx,int amount,vector<int>&coins,vector<vector<int>>&dp){
    if(amount==0)return 1;
    if(idx < 0)return 0;
    if(dp[idx][amount]!=-1)return dp[idx][amount];
    int pick = 0;
    int not_pick = solve(idx-1,amount,coins,dp);
    if(amount >= coins[idx]){
        pick = solve(idx,amount-coins[idx],coins,dp);
    }
    return dp[idx][amount] = pick + not_pick;
}
    int change(int amount, vector<int>& coins) {
        // if(amount==0)return 0;
        int n = coins.size();
        vector<vector<int>>dp(n,vector<int>(amount+1,-1));
        return solve(n-1,amount,coins,dp);
    }
};
