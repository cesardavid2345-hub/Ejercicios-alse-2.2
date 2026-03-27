#include <iostream>
#include <unordered_map>
#include <vector>
#include <set>
#include <algorithm>
using namespace std;

class Twitter {
private:
    int time = 0;
    unordered_map<int, vector<pair<int,int>>> tweets; // userId -> {time, tweetId}
    unordered_map<int, set<int>> following; // userId -> follows

public:
    Twitter() {}

    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({time++, tweetId});
    }

    vector<int> getNewsFeed(int userId) {
        vector<pair<int,int>> feed;

        // propios tweets
        for (auto &t : tweets[userId]) {
            feed.push_back(t);
        }

        // tweets de seguidos
        for (auto f : following[userId]) {
            for (auto &t : tweets[f]) {
                feed.push_back(t);
            }
        }

        sort(feed.rbegin(), feed.rend());

        vector<int> result;
        for (int i = 0; i < feed.size() && i < 10; i++) {
            result.push_back(feed[i].second);
        }

        return result;
    }

    void follow(int followerId, int followeeId) {
        if (followerId != followeeId)
            following[followerId].insert(followeeId);
    }

    void unfollow(int followerId, int followeeId) {
        following[followerId].erase(followeeId);
    }
};