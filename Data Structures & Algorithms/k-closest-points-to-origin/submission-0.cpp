class Solution {
public:
        struct CompareNode {
             bool operator()(const vector<int> a, const vector<int> b) const {
                    return pow(a[0],2)+pow(a[1],2) > pow(b[0],2) + pow(b[1],2);
             }
        };
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<vector<int>, vector<vector<int>>, CompareNode> heap; // min heap
        for(const vector<int>& v: points){
            heap.push(v);
        }
        vector<vector<int>> ret;
        for(int i = 0; i < k;i++){
            ret.push_back(heap.top());
            heap.pop();
        }
        return ret;
    }
};
