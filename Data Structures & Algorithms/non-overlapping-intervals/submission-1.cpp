class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), [](const vector<int>& a, const vector<int>& b) {
            return a[0] < b[0];
        });

        vector<vector<int>> ret; //O(N) space znaci mogu dodatni
        int extra = 0;
        ret.push_back(intervals[0]);
        for(int i = 1; i < intervals.size();i++){
            
            if(ret[ret.size()-1][1]>intervals[i][0]){
                ret[ret.size()-1][1] = min(ret[ret.size()-1][1],intervals[i][1]);
                extra++;
                
            }else{
                ret.push_back(intervals[i]);
            }
        }
        return extra;
    }
};
