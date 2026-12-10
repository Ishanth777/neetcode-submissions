class Solution {
public:
int solve(int idx,vector<int>&cost,vector<int>&dp){
    if(idx >= cost.size())return 0;
    if(dp[idx]!=-1)return dp[idx];
    int one = solve(idx+1,cost,dp) + cost[idx];
    int two = solve(idx+2,cost,dp) + cost[idx];
    return dp[idx]=min(one,two);
}
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int>dp1(n,-1);
        vector<int>dp2(n,-1);
        return min(solve(0,cost,dp1),solve(1,cost,dp2));
    }
};
