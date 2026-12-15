class KthLargest {
public:
    int k;
    priority_queue<int,vector<int>,greater<>> heap;
    KthLargest(int k, vector<int>& nums) {
        this->k = k;
        for(const int& num:nums){
            if(heap.size() < k ||num > heap.top()){
                if(heap.size()==k)heap.pop();
                heap.push(num);
            }
        }
    }
    
    int add(int val) {
        if(heap.size() < k ||val > heap.top()){
                if(heap.size()==k)heap.pop();
                heap.push(val);
            }
            return heap.top();
    }
};
