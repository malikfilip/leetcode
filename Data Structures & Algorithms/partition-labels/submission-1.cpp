//jako iritantan glas ali radi: https://www.youtube.com/watch?v=Ajw2j13Lp9o&t=363s
class Solution {
public:
    vector<int> partitionLabels(string s) {
        unordered_map<char,int> borders; //poslednje pojavljavinje slova
        vector<int> ret;
        for(int i = 0;i < s.size(); i++)borders[s[i]] = i;
        int left = 0;
        int right = 0;
        for(int i = 0;i < s.size(); i++){
            if(borders[s[i]] > right)right = borders[s[i]]; //mora ovo prvo da pokupimo windowe velicine 1
            if(i == right){
                ret.push_back(right - left + 1);
                left = right + 1;
                right = 0;
                
            }
            
            
        }
        return ret;

    }
};
