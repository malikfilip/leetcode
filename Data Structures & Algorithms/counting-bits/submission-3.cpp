class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ret;
        ret.reserve(n + 1); //test samo za submit performanse
        for(int i = 0; i<=n;i++){
            int aces = 0;
            int num = i;
            for(int j = 0; j <32;j++){
                if(n==0)break; //malo da ubrzamo
                aces += num & 0x1;
                num >>= 1;
             }
             ret.push_back(aces);
        
        } 
        return ret;
    }
};

    

