class Solution {
public:
int solve(int idx,vector<int>&nums,vector<int>&dp){
    if(idx < 0)return 0;
    if(dp[idx]!=-1)return dp[idx];
    int rob = solve(idx-2,nums,dp) + nums[idx];
    int not_rob = solve(idx-1,nums,dp) + 0;

    return dp[idx] = max(rob,not_rob);
}
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int>dp(n+1,-1);
        return solve(n-1,nums,dp);
    }
};
