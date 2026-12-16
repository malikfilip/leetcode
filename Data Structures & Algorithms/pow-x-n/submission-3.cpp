class Solution {
public:
    double myPow(double x, int n) {
        if(n == 0)return 1;
        long bugarcineMrtve = n;
        if(n < 0)return recursionen(1.0/x,-bugarcineMrtve);
        return recursionen(x,n);
    }
    double recursionen(double num,long exp){
        if(exp == 1)return num;
        double retVal;
        if(exp % 2 == 1){
            retVal = num;
        }else{
            retVal = 1;
        }
        double half = recursionen(num,exp/2);
        return half*half*retVal;
    }
};
