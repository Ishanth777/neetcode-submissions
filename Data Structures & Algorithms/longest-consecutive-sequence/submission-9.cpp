class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int>st(nums.begin(),nums.end());
        int max_len = 0;

        for(auto &num : st){
            if(st.find(num-1)==st.end()){
                int len = 0;
                while(st.find(num + len)!=st.end()){
                    len++;
                }
                max_len = max(max_len,len);
            }
        }
        return max_len;
    }
};
