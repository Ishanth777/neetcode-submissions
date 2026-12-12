class Solution {
public:
int solve(int idx,int amount,vector<int>&coins){
    if(amount ==0)return 0;
    if(idx==0){
        if(amount >= coins[idx] && amount%coins[idx] == 0){
            return amount/coins[idx];
        }
        return 1e8;
    }
    int take = 1e8;
    int not_take = 1e8;
    if(amount >= coins[idx]){
        take = solve(idx,amount-coins[idx],coins) + 1;
    }
    not_take = solve(idx-1,amount,coins) + 0;
    return min(take,not_take);
}
    int coinChange(vector<int>& coins, int amount) {
        if(amount == 0)return 0;
        int n = coins.size();
        int res = solve(n-1,amount,coins);
        return res >= 1e8 ? -1 : res;
    }
};
