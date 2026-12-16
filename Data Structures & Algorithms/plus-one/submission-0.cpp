class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        stack<int> digs;//daju o(n) space, low cortisol
        int carry = 1;
        for(int i = digits.size()-1; i >=0;i--){
            
            int sum = carry + digits[i];
            if(sum >= 10){
                carry = 1;
                sum = sum % 10;
            }
            else carry = 0;
            digs.push(sum);

        }
        if(carry > 0)digs.push(carry);
        vector<int> ret;
        while(!digs.empty()){
            ret.push_back(digs.top());
            digs.pop();
        }
        return ret;
    }
};
