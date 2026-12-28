class Solution {
public:

    string encode(vector<string>& strs) {
        string res = "";

        for(string s : strs){
            int n = s.size();
            res+=to_string(n);
            res+="/";
            res+=s;
        }
        return res;
    }

    vector<string> decode(string s) {
        vector<string>res;
        int n = s.size();
        int idx = 0;

        while(idx < n){
            int len = 0;
            while(isdigit(s[idx])){
                len = (len*10 + s[idx]-'0');
                idx++;
            }
            idx++;
            int l = idx;
            string temp = "";
            while(idx-l < len){
                temp.push_back(s[idx++]);
            }
            res.push_back(temp);
        }
        return res;

    }
};
