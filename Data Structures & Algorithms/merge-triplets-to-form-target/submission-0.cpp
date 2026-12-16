class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        //ideja: ako neki triplet ima broj na i-tom mestu koji je veci od targeta na i-tom mestu, njega ne gledamo uopste jer nikako nece moci da doprinese pravljenju targeta
        //prolazimo kroz sve ostale koji mogu i trazi da li postoje pozicije 0,1 i 2 koje su iste kao kod targeta, ako postoji onda sigurno postoji nacin kombinacije tih legitimnih tripleta da se dodje do rezultata
        bool found0,found1,found2;
        found0 = found1= found2=false;
        for(const vector<int>& t: triplets){
            if(t[0] > target[0] || t[1] > target[1] || t[2] > target[2])continue;
            if(t[0]==target[0])found0 = true;
            if(t[1]==target[1])found1 = true;
            if(t[2]==target[2])found2= true;
        }
        return found0 && found1 && found2;
    }
};
