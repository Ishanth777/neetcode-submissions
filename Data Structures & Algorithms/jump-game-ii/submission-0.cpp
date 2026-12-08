class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();
        int l=0;
        int r=0;
        int fartest = 0;
        int jumps = 0;

        while( r<n-1){
            for(int i=l;i<=r;i++){
                fartest = max(fartest,i+nums[i]);
            }
            l = r+1;
            r=fartest;
            jumps++;
        }
        return jumps;
    }
};
