class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char,int> freq;
        int need = 0;
        int have = 0;
        for(const char&  ch : t){
            freq[ch]++;
            need++;
        }
        int left = 0, right = 0;
        int minLen = s.size()+1; //najgori moguci slucaj
        int start = -1;
        while(left < s.size()){
            while(need != have){
                if(right == s.size()){
                    return start == -1 ? "" : s.substr(start,minLen);
                }
                if(freq.find(s[right]) != freq.end() ){
                    if(freq[s[right]] > 0){have++;}
                    freq[s[right]]--;
                }
                right++;
                
            }
            if(minLen > right - left){
                minLen = right - left;
                start = left;
            }
            if(freq.find(s[left]) != freq.end() ){
                freq[s[left]]++;
                if(freq[s[left]] > 0)have--;
            }
            left++;
        }
        return s.substr(start,minLen);
    }
};
