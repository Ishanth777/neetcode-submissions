class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int,int>mp;
        for(int num : nums)mp[num]++;

        priority_queue<pair<int,int>>pq;
        for(auto it : mp){
            pq.push({it.second,it.first});
        }
        vector<int>res;

        while(!pq.empty() && k){
            int num = pq.top().second;
            pq.pop();
            res.push_back(num);
            k--;
        }
        return res;

    }
};
