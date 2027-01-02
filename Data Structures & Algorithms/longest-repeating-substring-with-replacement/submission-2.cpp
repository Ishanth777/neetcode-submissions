class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        unordered_map<char,int>mp;
        int max_freq = 0;
        int l = 0;
        int len = 0;

        for(int r=0;r<n;r++){
            mp[s[r]]++;
            max_freq = max(max_freq,mp[s[r]]);
            while(l<n && r-l+1 - max_freq > k){
                mp[s[l]]--;
                if(mp[s[l]]==0)mp.erase(s[l]);
                l++;
            }
            len = max(len,r-l+1);
        }
        return len;
    }
};
