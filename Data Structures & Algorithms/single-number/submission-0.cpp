class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int survivor = 0;
        for(const int& i:nums){
            survivor ^= i;
        }
        return survivor;
    }
};
