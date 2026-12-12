class Twitter {
public:
    struct Comparator{
        bool operator()(const pair<int,int> a, const pair<int, int>b){
            return a.second > b.second; //maxheap a sin
        }
    };
    int timer;
    struct User{
        unordered_set<int> following; // my following
        vector<pair<int,int>> posts; //myposts i tajmer
    };
    unordered_map<int,User> db;
    Twitter() {
        //konstruktor u lc zadatku XD
        timer = 0;
    }
    
    void postTweet(int userId, int tweetId) {
        db[userId].posts.push_back({tweetId,timer++});//bitno naglasiti da je ovo uvek rastuca lista, a nema ni brisanja twitova
    }
    
    vector<int> getNewsFeed(int userId) {
        vector<int> ret;
        priority_queue<pair<int,int>,vector<pair<int,int>>,Comparator> heap;
        for(int i = 0; i<10;i++){
            if(db[userId].posts.size() == i)break;
            heap.push(db[userId].posts[db[userId].posts.size()-1-i]);
            
        }
        for(const int& followed : db[userId].following){
            vector<pair<int,int>> followingPosts = db[followed].posts;
            while(!followingPosts.empty() && (heap.size() < 10 || followingPosts.back().second > heap.top().second )){
                if(heap.size() == 10)heap.pop(); //prvo izbaci najmanji
                heap.push(followingPosts.back());
                followingPosts.pop_back();
                
            }
        }
        for(int i = 0; i < 10; i ++){
            if(heap.empty())break;
            ret.push_back(heap.top().first);
            heap.pop();
        }
        reverse(ret.begin(),ret.end());
        return ret;
    }
    
    void follow(int followerId, int followeeId) {
        db[followerId].following.insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        db[followerId].following.erase(followeeId);
    }
};
