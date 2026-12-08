class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        map <int,int> freq; //ovo je ordered map ne hash map
        if(hand.size() % groupSize != 0)return false;
        for(const int& i : hand){
            freq[i]++;
        }
        int progress = 0;
        while(progress != hand.size()){
            int next = freq.begin()->first;
            for(int i = 0; i <groupSize;i++){
                if(freq[next + i] == 0)return false;
                if(--freq[next + i] == 0){
                    freq.erase(next+i);
                }
                progress++;
            }
        }
        return true;

        
    }
};
