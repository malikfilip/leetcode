class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ret(n+1);
        
        for(int i = 0; i<=n;i++){
            int aces = 0;
            int num = i;
            for(int j = 0; j <32;j++){
                if(n==0)break; //malo da ubrzamo
                aces += num & 0x1;
                num >>= 1;
             }
             ret[i]=aces;
        
        } 
        return ret;
    }
};

    

