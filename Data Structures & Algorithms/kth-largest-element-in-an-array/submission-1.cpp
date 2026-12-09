class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int,vector<int>,greater<>> heap; //odrzavamo min heap k najvecih elemenata, ako naidje neki da je veci od minimumu, izbacimo minimum i ubacimo njega da bismo zadovoljili space complexity constraint za O(k)
        for(int i : nums){
            if(heap.size() < k){ //Ako nismo popunili k mesta samo puni bajo
                heap.push(i);
            }else if(heap.top() < i){ //ako jesmo popunili gledamo vrh heapa ako je minimalni element manji, treba ga izbaciti
                heap.pop();
                heap.push(i);
            }
        }
        
        return heap.top();
    }
};
