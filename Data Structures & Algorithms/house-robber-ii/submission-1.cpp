class Solution {
public:
int solve(int idx,int last,vector<int>&nums,vector<int>&dp){
    if(idx < last)return 0;
    if(dp[idx] != -1)return dp[idx];
    int rob = solve(idx-2,last,nums,dp) + nums[idx];
    int not_rob = solve(idx-1,last,nums,dp) + 0;
    return dp[idx] = max(rob,not_rob);
}
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n==1)return nums[0];
        vector<int>dp1(n+1,-1);
        vector<int>dp2(n+1,-1);
        return max(solve(n-2,0,nums,dp1),solve(n-1,1,nums,dp2));
    }
};
