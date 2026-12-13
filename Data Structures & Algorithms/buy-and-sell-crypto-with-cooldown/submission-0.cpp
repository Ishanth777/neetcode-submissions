class Solution {
public:
int solve(int idx,int state,vector<int>&prices,vector<vector<int>>&dp){
    if(idx >= prices.size())return 0;
    int buy = 0;
    int sell = 0;
    if(dp[idx][state]!=-1)return dp[idx][state];
    if(state){
        buy = max(solve(idx+1,0,prices,dp)-prices[idx],solve(idx+1,1,prices,dp));
    }else{
        sell = max(solve(idx+2,1,prices,dp)+prices[idx],solve(idx+1,0,prices,dp));
    }
    return dp[idx][state]= max(buy,sell);

}
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<int>>dp(n,vector<int>(2,-1));
        return solve(0,1,prices,dp);
    }
};
