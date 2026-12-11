//https://youtu.be/s8p8ukTyA2I nemoguc bez ideje
class Solution {
public:
    struct Comparator{
        bool operator()(const pair<int,int> a, const pair<int, int>b){
            return a.second < b.second; //maxheap a sin
        }
    };
    int leastInterval(vector<char>& tasks, int n) {
        priority_queue<pair<int,int>,vector<pair<int,int>>,Comparator> heap;
        unordered_map<int,int> freq;
        for( const char c : tasks)freq[c]++;
        for(pair<int,int> p : freq) heap.push(p);
        int cycles = 0;
        queue<pair<char,int>> q; //koji karakter i u kom koraku je ponovo free
        while(!heap.empty() || !q.empty()){
            if(!q.empty() && q.front().second == cycles){
                char c = q.front().first;
                heap.push({c,freq[c]});
                q.pop();
            }
            if(!heap.empty()){
                pair<int,int> p = heap.top();
                heap.pop();
                freq[p.first]--;
                if(freq[p.first] != 0){
                    q.push({p.first,cycles+n + 1});
                }
            }
           
            cycles++;

        }
        return cycles;
    }
};
