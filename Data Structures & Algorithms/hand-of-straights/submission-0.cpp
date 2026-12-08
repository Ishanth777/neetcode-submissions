class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int group) {
        sort(hand.begin(),hand.end());
        unordered_map<int,int>mp;
        for(int num : hand)mp[num]++;
        int n = hand.size();
        if(n%group !=0)return false;

        for(int i=0;i<n;i++){
            int val = hand[i];
            if(mp.find(val)==mp.end())continue;
            int len = 0;
            
            while(mp.find(val)!=mp.end() && len < group){
                mp[val]--;
                if(mp[val]==0)mp.erase(val);
                len++;
                val++;
            }
            if(len!=group)return false;
        }
        return true;
    }
};
