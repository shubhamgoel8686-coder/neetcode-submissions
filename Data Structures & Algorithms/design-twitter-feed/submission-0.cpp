class Twitter {
public:
    unordered_map<int, unordered_set<int> > adjMap;
    unordered_map<int, vector<pair<int, int> > > userTweetMap;
    int counter;

    Twitter() {
        counter = 0;
    }

    vector<int> getUserTop10Tweets(vector<int> users) {
        vector<int> result;
        priority_queue<pair<int, int> > heap;

        for(auto userId: users) {
            for(int i=userTweetMap[userId].size()-1, j=0; i>=0 && j<10; i--,j++) {
                heap.push(userTweetMap[userId][i]);
            }
        }

        while(!heap.empty() && result.size() < 10) {
            result.push_back(heap.top().second);
            heap.pop();
        }

        return result;
    }

    void postTweet(int userId, int tweetId) {
        userTweetMap[userId].push_back({++counter, tweetId});
    }
    
    vector<int> getNewsFeed(int userId) {
        vector<int> users;
        users.push_back(userId);

        for(auto follower: adjMap[userId]) {
            users.push_back(follower);
        }

        return getUserTop10Tweets(users);
    }
    
    void follow(int followerId, int followeeId) {
        adjMap[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        adjMap[followerId].erase(followeeId);
    }
};
