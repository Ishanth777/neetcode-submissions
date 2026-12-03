class Twitter {
public:
unordered_map<int,unordered_set<int>>following;
unordered_map<int,vector<pair<int,int>>>tweets;
int count = 0;
    Twitter() {
        
    }
    
    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({tweetId,++count});
    }
    
    vector<int> getNewsFeed(int userId) {
        using tup = tuple<int,int,int,int>; //count,tweetid,followingid's , index
        priority_queue<tup>pq;
        following[userId].insert(userId);
        vector<int>res;

        for(auto it : following[userId]){
            vector<pair<int,int>>temp_tweets = tweets[it];
            if(temp_tweets.empty())continue;
            int index = temp_tweets.size()-1;
            pq.push({temp_tweets[index].second,temp_tweets[index].first,it,index-1});
        }
        while(!pq.empty() && res.size() < 10){
            auto [count,tweetid,following_id,index] = pq.top();
            pq.pop();
            res.push_back(tweetid);
            if(index >=0 ){
                vector<pair<int,int>>temp_tweets = tweets[following_id];
                pq.push({temp_tweets[index].second,temp_tweets[index].first,following_id,index-1});
            }

        }
        return res;
        
    }
    
    void follow(int followerId, int followeeId) {
        following[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        following[followerId].erase(followeeId);
    }
};
