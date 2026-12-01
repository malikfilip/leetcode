class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ret;
        for(int i = 0; i<=n;i++){
            int aces = 0;
            int n = i;
            for(int j = 0; j <32;j++){
                if(n==0)break; //malo da ubrzamo
                aces += n & 0x1;
                n >>= 1;
             }
             ret.push_back(aces);
        
        } 
        return ret;
    }
};

    

