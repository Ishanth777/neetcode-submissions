class Solution {
public:

    string encode(vector<string>& strs) {
        string res = "";
        for(string s : strs){
            int n = s.size();
            res+=to_string(n);
            res+="$";
            res+=s;
        }
        return res;
    }

    vector<string> decode(string s) {
        int n = s.size();
        vector<string>res;
        int idx = 0;

        while(idx <n){
            int len = 0;
            while(isdigit(s[idx])){
                int dig = s[idx]-'0';
                len = (len*10) + dig;
                idx++;
            }
            idx++;
            cout<<len<<endl;
            res.push_back(s.substr(idx,len));
            idx+=len;
            
        }
        return res;

    }
};
