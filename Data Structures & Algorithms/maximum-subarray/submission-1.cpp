class Solution {
public:
    int maxSubArray(vector<int>& nums) {

        if(nums.empty())return 0;

        //ozbiljna prica zadatak
        int currentSum, maxSum;
        maxSum = currentSum = nums[0];
        for(int i = 1; i < nums.size();i++){
            currentSum = max(nums[i],currentSum+nums[i]);
            maxSum = max(currentSum,maxSum);
        }
        return maxSum;
    }
};
