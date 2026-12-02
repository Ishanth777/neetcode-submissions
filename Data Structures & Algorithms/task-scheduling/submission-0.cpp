class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        priority_queue<int>pq;
        vector<int>mp(26,0);
        for(char c : tasks){
            mp[c-'A']++;
        }
        for(int count : mp){
            if(count > 0){
                pq.push(count);
            }
        }
        int time = 0;
        queue<pair<int,int>>q;

        while(!pq.empty() || !q.empty()){
            time++;
            if(!pq.empty()){
                int ct = pq.top()-1;
                pq.pop();
                if(ct){
                    q.push({ct,time+n});
                }
            }
            if(!q.empty() && q.front().second == time){
                pq.push(q.front().first);
                q.pop();
            }
        }
        return time;
    }
};
