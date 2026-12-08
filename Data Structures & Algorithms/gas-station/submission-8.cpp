class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int startingPoint = 0;
        int currentTank = 0;
        if(accumulate(gas.begin(),gas.end(),0) < accumulate(cost.begin(),cost.end(),0))return -1;
        for(int i = 0; i < gas.size()-1;i++){
            currentTank += gas[i]-cost[i];
            if(currentTank < 0){
                currentTank = 0;
                startingPoint = i+1; 
            }
            
        }
        
        return startingPoint;
    }
};
