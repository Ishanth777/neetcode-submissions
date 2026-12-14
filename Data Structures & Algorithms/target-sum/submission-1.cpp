class Solution {
public:
int solve(int idx,int sum,vector<int>&nums,int &tar,vector<vector<int>>&dp,int &offset){
    if(idx<0){
        if(sum == tar)return 1;
        return 0;
    }
    if(dp[idx][sum+offset]!=-1)return dp[idx][sum+offset];
    int one = solve(idx-1,sum+nums[idx],nums,tar,dp,offset);
    int two = solve(idx-1,sum-nums[idx],nums,tar,dp,offset);
    return dp[idx][sum+offset] = one + two;
}
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        int sum = accumulate(nums.begin(),nums.end(),0);
        vector<vector<int>>dp(n,vector<int>(2*sum+1,-1));
        return solve(n-1,0,nums,target,dp,sum);
    }
};
