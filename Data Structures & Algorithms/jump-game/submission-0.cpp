//Ideja: idemo od pozadi i gledamo da li mozemo da reachujemo onog koji poslednji moze da reachuje kraj, krenemo od kraja on sigurno moze da reachuje kraj, pa se pomeramo tako unazad sve dok ne dodjemo do 1. elementa niza, ako on moze da reachuje neki koji moze da reachuje kraj uspeli smo, ako ne moze da reachuje nismo uspeli.

class Solution {
public:
    bool canJump(vector<int>& nums) {
        int goal = nums.size()-1;
        for(int i = nums.size()-2;i>=0;i--){
            if(i + nums[i] >= goal){ //MISTA GREEDY, samo trazimo neki nacin, jedan da skocimo na goal bas nas briga za sve ostale
                goal=i; 
            }
        }
        return goal == 0;
    }
};
