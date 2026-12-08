class Solution {
public:
    unordered_map<int,vector<char>> phone;
    int len;
    vector<string> letterCombinations(string digits) {
        
        len = digits.size();
        if(!len)return {};
        
        phone[2] = {'a','b','c'};
        phone[3] = {'d','e','f'};
        phone[4] = {'g','h','i'};
        phone[5] = {'j','k','l'};
        phone[6] = {'m','n','o'};
        phone[7] = {'p','q','r','s'};
        phone[8] = {'t','u','v'};
        phone[9] = {'w','x','y','z'};
        
        vector<string> ret;
        string path = "";
        combine(ret,path,0,digits);

        return ret;
    

    }
    void combine(vector<string>& result, string& currentSeq, int index, const string& dig){
        
        if(index==len){
            
            result.push_back(currentSeq);
            return;
        }
        for(const char& c : phone[dig[index] - '0']){//kakav sam ja mamlaz 20 minuta gledam sto mi char ne upada u mapu
            
            currentSeq+=c;
            combine(result,currentSeq,index+1,dig);
            currentSeq.pop_back();
        }
    }
};
