class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = speed.size();
        vector<pair<int,int>>temp(n);

        for(int i=0;i<n;i++){
            temp[i] = {position[i],speed[i]};
        }
        sort(temp.begin(),temp.end());
        stack<double>st;

        for(int i=n-1;i>=0;i--){
            double time = (double)(target - temp[i].first) / temp[i].second;
            if(st.empty()){
                st.push(time);
            }else{
                if(time > st.top()){
                    st.push(time);
                }
            }
        }
        return st.size();
    }
};
