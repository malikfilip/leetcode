class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        if (intervals.empty()) return 0;
        sort(intervals.begin(), intervals.end(), [](const vector<int>& a, const vector<int>& b) {
            return a[0] < b[0];
        });

        vector<vector<int>> ret; //O(N) space znaci mogu dodatni
        int extra = 0;
        ret.push_back(intervals[0]);
        for(int i = 1; i < intervals.size();i++){
            
            if(ret[ret.size()-1][1]>intervals[i][0]){
                ret[ret.size()-1][1] = min(ret[ret.size()-1][1],intervals[i][1]); 
                //Ret[0] nam je nebitan samo ocemo da nam ret[1] bude min od ova 2 koja izbacujemo da imamo vise prostora za ovog koji ce se sledeci porditi sa ret.size()-1[1], ovo je moglo i samo da imamo jedan int a ne ovolko djubreta po nizu, ali radi
                extra++;

                
            }else{
                ret.push_back(intervals[i]);
            }
        }
        return extra;
    }
};
