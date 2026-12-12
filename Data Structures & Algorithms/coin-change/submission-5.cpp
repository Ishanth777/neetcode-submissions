class Solution {
public:
int solve(int idx,int amount,vector<int>&coins,vector<vector<int>>&dp){
    if(amount ==0)return 0;
    if(idx==0){
        if(amount >= coins[idx] && amount%coins[idx] == 0){
            return amount/coins[idx];
        }
        return 1e8;
    }
    if(dp[idx][amount]!=-1)return dp[idx][amount];
    int take = 1e8;
    int not_take = 1e8;
    if(amount >= coins[idx]){
        take = solve(idx,amount-coins[idx],coins,dp) + 1;
    }
    not_take = solve(idx-1,amount,coins,dp) + 0;
    return dp[idx][amount] = min(take,not_take);
}
    int coinChange(vector<int>& coins, int amount) {
        if(amount == 0)return 0;
        int n = coins.size();
        vector<vector<int>>dp(n+1,vector<int>(amount+1,-1));
        int res = solve(n-1,amount,coins,dp);
        return res >= 1e8 ? -1 : res;
    }
};
