class Solution {
public:
    int num;
    vector<string> generateParenthesis(int n) {
        vector<string> ret;
        string seq = "";
        num = n;
        int op = 0;
        int cl = 0;
        evaluateBrackets('(',ret,op,cl,seq);
        return ret;
        
    }
    void evaluateBrackets(char bracket, vector<string>& res, int& opened, int& closed,string& path){
        if(bracket == '(') opened++;
        else if(bracket ==')')closed++;
        path+=bracket;
        if(closed == num && opened == num) res.push_back(path);

        if(opened < num)evaluateBrackets('(',res,opened,closed,path);
        if(closed < opened)evaluateBrackets(')',res,opened,closed,path);

        if(bracket == '(') opened--;
        else if(bracket ==')')closed--;
        path.pop_back();
    }
};
