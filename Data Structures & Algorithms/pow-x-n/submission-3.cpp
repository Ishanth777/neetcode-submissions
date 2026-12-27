class Solution {
public:
    double myPow(double x, int n) {
        long long nn = n;
        double res = 1;
        if(nn<0)nn = (-1) * nn;

        while(nn>0){
            if(nn%2){
                res *= x;
                nn-=1;
            }else{
                x*=x;
                nn/=2;
            }
        }
        if(n<0)res = (double)(1)/(double)(res);
        return res;

    }
};