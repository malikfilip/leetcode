class Solution {
public:
    string myStr;
    vector<vector<string>> partition(string s) {
        myStr = s;
        vector<vector<string>> res;
        vector<string> blocks;
        for(int i = 0; i <s.size();i++){
            isPalindrome(res,0,i,blocks);
        }
        
        return res;
        
    }
    void isPalindrome(vector<vector<string>>& ret, int left, int right,vector<string>& path){
        string substr = myStr.substr(left,right - left + 1);
        string reversed = substr;
        reverse(reversed.begin(),reversed.end());
        if(substr != reversed)return; //if this part is not a palindrom we dont want this branch
        path.push_back(substr);
        if(right == myStr.size()-1){
            ret.push_back(path);
            path.pop_back(); //e moj programer winner caseve sjebavas
            return;
        }
        for(int i = right + 1; i < myStr.size();i++){
            isPalindrome(ret,right+1,i,path);
            
        }
        path.pop_back();
        
        

    }
};
