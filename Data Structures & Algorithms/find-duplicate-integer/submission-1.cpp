class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int fast,slow;
        fast = slow = 0;
        
        while(1){
            slow = nums[slow];
            fast = nums[nums[fast]];
            if (fast == slow)break;
        }
        fast = 0;
        while(fast != slow){
            fast = nums[fast];
            slow = nums[slow];
        }
        return fast;
        
    }
};
