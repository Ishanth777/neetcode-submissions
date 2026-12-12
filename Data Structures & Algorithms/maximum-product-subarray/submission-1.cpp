class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int res = -1e9;
        int prefix = 1;
        int suffix = 1;
        int n = nums.size();

        for(int i=0;i<n;i++){
            prefix*=nums[i];
            suffix*=nums[n-i-1];
            res = max({res,prefix,suffix});
            if(prefix==0)prefix=1;
            if(suffix==0)suffix=1;
        }
        return res;
    }
};
