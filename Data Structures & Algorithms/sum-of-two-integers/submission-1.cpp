class Solution {
public:
    int getSum(int a, int b) {
        int carry = 0;
        int ret = 0;
        uint32_t bit1A;
        uint32_t bit1B;
        for(int i = 0; i < 32;i++){
            bit1A = a & 1U;
            bit1B = b & 1U;
            
            ret |= ((bit1A ^ bit1B ^ carry) << i);

            if(bit1A == 1 && bit1B == 1 || bit1A == 1 && carry == 1 || bit1B == 1 && carry == 1)carry = 1;
            else{carry = 0;}
            a>>=1;b>>=1;
            
        }
        return ret;
    }
};
