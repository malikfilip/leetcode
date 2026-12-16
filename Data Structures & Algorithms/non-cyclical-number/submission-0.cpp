class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int> visited;
        while(!visited.contains(n)){
            if (n == 1 || n==1000)return true;
            visited.insert(n);
            
            n = pow(n/100,2) + pow(n%100/10,2) + pow(n%10,2);//najveci broj je 999 posto smo 1000 pokrili
        }
        return false;
    }
};
