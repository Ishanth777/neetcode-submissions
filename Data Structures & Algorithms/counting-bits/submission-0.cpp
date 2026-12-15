class Solution {
public:
    vector<int> countBits(int n) {
        vector<int>res(n+1,0);
        res[0] = 0;
        
        for(int num=1;num<=n;num++){
            int temp = num;
            int count = 0;
            while(temp){
                if(temp&1)count++;
                temp = temp>>1;
            }
            res[num] = count;
        }
        return res;
    }
};
