class Solution {
public:
bool solve(int idx,int sum,vector<int>&nums,vector<vector<int>>&dp){
    if(sum==0)return true;
    if(idx < 0)return false;
    if(dp[idx][sum]!=-1)return dp[idx][sum];

    bool not_take = solve(idx-1,sum,nums,dp);
    bool take = false;
    if(sum >= nums[idx]){
        take = solve(idx-1,sum-nums[idx],nums,dp);
    }
    return dp[idx][sum] = take || not_take;
}
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int sum = 0;
        for(int num : nums)sum+=num;
        if(sum%2)return false;
        vector<vector<int>>dp(n+1,vector<int>((sum/2)+1,-1));
        return solve(n-1,sum/2,nums,dp);

    }
};
