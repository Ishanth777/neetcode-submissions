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
        vector<vector<bool>>dp(n+1,vector<bool>((sum/2)+1,false));
        for(int i=0;i<=n;i++)dp[i][0]=true;

        for(int idx=1;idx<=n;idx++){
            for(int s=0;s<=(sum/2);s++){
                bool not_take = dp[idx-1][s];
                bool take = false;
                if(s >= nums[idx-1]){
                    take = dp[idx-1][s-nums[idx-1]];
                }
                dp[idx][s] = take || not_take;
            }
        }
        return dp[n][sum/2];
        
    }
};
