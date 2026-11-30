class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<vector<int>> dp (m,vector<int>(n,0)); 
        dp[m-1][n-1] = 1;
        return traverse(0,0,dp);
        
    }
    int traverse(int i,int j,vector<vector<int>>& memo){
        if(i == memo.size() || j == memo[0].size())return 0;
        
        if(memo[i][j] == 0)memo[i][j] = traverse(i+1,j,memo) + traverse(i,j+1,memo);
       
        return memo[i][j];

    }
  
};
