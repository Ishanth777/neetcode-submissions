class Solution {
public:
int solve(int idx,int prev,vector<int>&nums,vector<vector<int>>&dp){
    if(idx<0)return 0;
    if(dp[idx][prev]!=-1)return dp[idx][prev];
    int take = 0;
    int not_take = 0 + solve(idx-1,prev,nums,dp);
    if(prev==nums.size() || nums[idx] < nums[prev]){
        take = 1 + solve(idx-1,idx,nums,dp);
    }
    return dp[idx][prev]= max(take,not_take);
}
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>>dp(n+1,vector<int>(n+1,-1));
        return solve(n-1,n,nums,dp);
    }
};
