//Bolestina zadatak: https://www.youtube.com/watch?v=CsDI-yQuGeM

class Solution {
public:
    int jump(vector<int>& nums) {
        int jumps = 0;
        int far=0;
        int end = 0;
        for(int i=0;i<nums.size()-1;i++){
            
            far = max(far,nums[i] + i);
            if(far >= nums.size()-1)return jumps+1;

            if(i == end){
                jumps++;
                end = far;
            }
        }
        return 0;
        
    }

};
