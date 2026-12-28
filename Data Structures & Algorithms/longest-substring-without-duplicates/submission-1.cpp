class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int>mp;
        int max_len = 0;
        int l =0;
        int n = s.size();
        
        for(int r=0;r<n;r++){
            mp[s[r]]++;

            while(mp[s[r]] > 1 && l<n){
                mp[s[l]]--;
                if(mp[s[l]]==0)mp.erase(s[l]);
                l++;
            }
            max_len = max(max_len,r-l+1);
        }
        return max_len;
    }
};
