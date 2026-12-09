class Solution {
public:
    bool checkValidString(string s) {
        stack<int>one;
        stack<int>two;
        int n = s.size();

        for(int i=0;i<n;i++){
            if(s[i]=='('){
                one.push(i);
            }else if(s[i]==')'){
                if(!one.empty()){
                    one.pop();
                }else if(!two.empty()){
                    two.pop();
                }else return false;
            }else{
                two.push(i);
            }
        }
        while(!one.empty() && !two.empty()){
            if(one.top() > two.top())return false;
            one.pop();
            two.pop();
        }
        return one.empty();
    }
};
