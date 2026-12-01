class Solution {
public:
    int hammingWeight(uint32_t n) {
        int aces = 0;
        for(int i = 0; i <32;i++){
            aces += n & 0x1;
            n >>= 1;
        }
        return aces;
    }
};
