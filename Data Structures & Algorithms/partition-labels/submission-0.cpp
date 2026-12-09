class Solution {
public:
    vector<int> partitionLabels(string s) {
        unordered_map<char,int>mp;
        int n = s.size();
        for(int i=0;i<n;i++){
            mp[s[i]] = i;
        }
        vector<int>res;
        int st = 0;
        while(st < n){
            int idx = st;
            int end = mp[s[idx]];
            while(idx < end){
                idx++;
                end = max(end,mp[s[idx]]);
            }
            int len = end-st+1;
            st = end+1;
            res.push_back(len);
        }
        return res;
    }
};
