class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        int n = triplets.size();
        bool flag_a = false,flag_b=false,flag_c=false;

        for(int i=0;i<n;i++){
            int a = triplets[i][0];
            int b = triplets[i][1];
            int c = triplets[i][2];
            if(a > target[0] || b > target[1] || c > target[2])continue;
            if(a == target[0])flag_a = true;
            if(b == target[1])flag_b = true;
            if(c == target[2])flag_c = true;
        }
        return flag_a && flag_b && flag_c;
    }
};
