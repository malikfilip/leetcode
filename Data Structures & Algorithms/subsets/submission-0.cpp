class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ret;
        ret.push_back({});
        for(const int& i:nums){
            insertPairs(ret,i);
        }
        return ret;
    }
    void insertPairs(vector<vector<int>>& sets, int newVal){
        int setSize = sets.size(); //posto cemo dinamicki dodavati elemente treba nam ova duzina pre pocetka iteriranja
        for(int i =0; i < setSize;i++){ //s je kopija pa mozemo da je drndamo
            vector<int> newSet = sets[i];
            newSet.push_back(newVal);
            sets.push_back(newSet);
        }
    }
};
