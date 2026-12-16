//bukvalno nema dobrog tutoriala za ovo svi su retardi koji ne znaju sta pricaju gemini objasnio bolje 20 puta
class Solution {
public:
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
        vector<pair<int, int>> sortedQueries;
        

        for (int i = 0; i < queries.size(); ++i) {
            sortedQueries.push_back({queries[i], i}); // {vrednost_upita, originalni_indeks}
        }

        sort(sortedQueries.begin(), sortedQueries.end(),
            [](const pair<int, int>& a, const pair<int, int>& b) {
                return a.first < b.first;
            });
        sort(intervals.begin(), intervals.end(),
            [](const vector<int>& a, const vector<int>& b) {
                return a[0] < b[0];
            });

        priority_queue<pair<int, int>,vector<pair<int, int>>,greater<pair<int, int>>>heap;    
        
        int intId=0;
        
        for(int i = 0; i < sortedQueries.size();i++){
            while (intId < intervals.size() && intervals[intId][0] <= sortedQueries[i].first)
                heap.push({intervals[intId][1]-intervals[intId][0]+1,intervals[intId++][1]});

            while(!heap.empty()&& heap.top().second < sortedQueries[i].first)heap.pop();
            queries[sortedQueries[i].second] = heap.empty() ? -1 : heap.top().first;
        }
        return queries;
        
    }
};
