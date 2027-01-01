class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>>res;
        unordered_map<string,vector<string>>mp;

        for(string s : strs){
            vector<int>count(26);
            for(char c : s){
                count[c-'a']++;
            }
            string temp = "";
            for(int num : count){
                temp+=to_string(num);
                temp+="$";
            }
            mp[temp].push_back(s);
        }
        for(auto it : mp){
            res.push_back(it.second);
        }
        return res;
    }
};
