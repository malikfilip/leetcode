class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.size() > s2.size())return false;
        int need = s1.size();
        int have = 0;
        unordered_map<char,int> freq; //Iako trazi O(1) space complexity, ova mapa nikad ne raste vise od 26 ulaza koliki god string bio, tako da je teoretski O(brojRazlicit slova) a max O(26)
        for(int i = 0; i <s1.size();i++){
            freq[s1[i]]++;
        }
        int left = 0;
        int right = s1.size()-1; //window nam je velicine 1. reci
         for(int i = 0; i <s1.size();i++){
            if(freq.find(s2[i]) != freq.end()){
                if(freq[s2[i]]>0)have++;
                freq[s2[i]]--;
            }
        }
        while(1){
            if(need == have)return true;
            if(right == s2.size()-1)return false;
            //izbacujemo levi
            if(freq.find(s2[left]) != freq.end()){
                if(freq[s2[left]] >=0)have--;
                freq[s2[left]]++;
            }
            left++;
            right++;
            //dodajemo desni
            if(freq.find(s2[right]) != freq.end()){
                if(freq[s2[right]]>0)have++;
                freq[s2[right]]--;
            }
            
            
        }
        return false;
    }
};
