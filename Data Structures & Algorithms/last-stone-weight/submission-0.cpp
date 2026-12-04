class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> weights; //po defaultu je max heap
        for(const int& weight:stones){
            weights.push(weight);
        }
        while(weights.size() > 1){
            int stone1 = weights.top();weights.pop();
            int stone2 = weights.top();weights.pop();
            if(stone1 != stone2)weights.push(stone1-stone2); //stone 1 je sigurno veci jer je maxheap
        }
        return (weights.size() == 1) ? weights.top() : 0;

    }
};
