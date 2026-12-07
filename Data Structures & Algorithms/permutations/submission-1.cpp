class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ret;
        vector<int> route;
        backtrack(route,nums,ret);
        return ret;
    }
    void backtrack(vector<int>& path, vector<int> left,vector<vector<int>>& res){
        if(left.size() == 0){
            res.push_back(path);
            return;
        }
        for(int i = 0;i < left.size();i++){
            path.push_back(left[i]);
            vector<int> tmp = left;
            tmp.erase(tmp.begin()+i);
            backtrack(path,tmp,res);
            path.pop_back();
            
        
    }
    }
};
