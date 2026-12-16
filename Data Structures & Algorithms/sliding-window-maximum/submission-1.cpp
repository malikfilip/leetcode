//heap najjaci https://www.youtube.com/watch?v=LiSdD3ljCIE
class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {

        vector<int> ret;

        priority_queue<pair<int,int>> heap; //pair(x,y) gde je x sam broj a y je njegov index
        for(int i = 0; i < nums.size();i++){
            if(i<k){ //odma popuni k elemenata
                heap.push({nums[i],i});
                continue;
            }
            ret.push_back(heap.top().first);
            heap.push({nums[i],i});
            while(heap.top().second <= i - k){heap.pop();} //jako je bitno da cuvamo indekse, posto ne moze ciljano da se izbaci element iz heapa, moze da se pri dodavanju novog uvek proveri da li je u vrhu heapa neki stariji (po indeksu) i sve dok je on tu mi izbacujemo jer zelimo da nam je u korenu heapa uvek elemen iz nase windowa odnosno elemente kome je index > i-k
        }
        ret.push_back(heap.top().first);
        return ret;
    }
};
