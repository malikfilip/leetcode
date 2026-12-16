class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        vector<int> dp (cost.size());
        dp[0] = dp[1] = 0;
        
        for(int i = 2; i < dp.size();i++){
            dp[i] = min(dp[i-1]+cost[i-1],dp[i-2]+cost[i-2]);
        }
        int end = dp.size()-1;
        return min(dp[end-1]+cost[end-1],dp[end]+cost[end]);
        
    }
};
