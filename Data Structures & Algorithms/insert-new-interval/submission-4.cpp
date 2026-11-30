class Solution {
public:

    //bukv samo dodamo ovaj interval i ponovimo merge intervals ?
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> ret;
        bool newAdded = false;
        for(vector<int>& interval:intervals){
            if(interval[0]>=newInterval[0] && !newAdded){
                ret.push_back(newInterval);
                newAdded=true;
            }
            ret.push_back(interval);
        }
        if(!newAdded)ret.push_back(newInterval);

        int ptr = 0;//U istom arrayu cu praviti ovaj za vracanje i obradu, ptr pokazuje na index poslednjeg u nizu koji mergamo
        for(int i = 1;i< ret.size();i++){
            if(ret[ptr][1]>=ret[i][0]){
                ret[ptr][1] = max(ret[ptr][1],ret[i][1]);
            }else{
                
                ptr++;
                ret[ptr] = ret[i];
            }
        }
       ret.resize(ptr + 1);
       return ret;
        
    }
};
