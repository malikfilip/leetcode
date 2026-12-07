//poenta celog zadatka je da te raznosi sa duplikatima i edge caseovima
class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> ret;
        vector<int> route;
        ret.push_back({});
        form(ret,0,nums,route);
        return ret;

    }
    void form(vector<vector<int>>& res,int index, vector<int>& arr,vector<int>& path){
        if(index == arr.size()){return;}
        for(int i = index; i < arr.size();i++){
            if (i > index && arr[i] == arr[i - 1]) {
                continue;
            }
            path.push_back(arr[i]);
            res.push_back(path);
            
            form(res,i+1,arr,path);
            
            
            path.pop_back();
        }

        
    }
};
