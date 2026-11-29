class Solution {
public:

    //bukv samo dodamo ovaj interval i ponovimo merge intervals ?
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        intervals.push_back(newInterval);
        
        sort(intervals.begin(), intervals.end(), [](const vector<int>& a, const vector<int>& b) {
            return a[0] < b[0];
        });

        vector<vector<int>> ret;
        ret.push_back(intervals[0]);
        for(int i = 1; i < intervals.size();i++){
            
            if(ret[ret.size()-1][1]>=intervals[i][0]){
                ret[ret.size()-1][1] = max(ret[ret.size()-1][1],intervals[i][1]);
            }else{
                ret.push_back(intervals[i]);
            }
        }
        return ret;
    }
};
