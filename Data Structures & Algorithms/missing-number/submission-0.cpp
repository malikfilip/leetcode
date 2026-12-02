class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int xorisbroken = 0;
        for(int i = 0; i < nums.size();i++){
            xorisbroken ^= nums[i] ^ i;
        }
        return xorisbroken ^ nums.size();
    }
};
