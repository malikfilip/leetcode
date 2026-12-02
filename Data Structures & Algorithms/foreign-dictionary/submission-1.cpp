class Solution {
public:
    string foreignDictionary(vector<string>& words) {
        //Thats why hes the GOAT, THE GOAT!
        unordered_map<char,vector<char>> graph;
        //pravimo usmereni graf gde vazi odnos A->B u smislu da slovo A dolazi pre B, odnosno B zavisi od A

        for(int i = 0;i < words.size();i++){
            for(const char&c : words[i])graph[c] = {};
        }

        for(int i = 0;i < words.size()-1;i++){
            int matchFound = false; //ovo nam treba da smo resili prefix edge case

            //posmatramo 2 reci i trazimo prvu pojavu slova koja se razlikuju, samo to nam garantuje uslovljenost !
            int len = min(words[i].size(),words[i+1].size());
            for(int j = 0; j < len;j++){
                char c1 = words[i][j];
                char c2 = words[i+1][j];
                if(c1 != c2){ 
                    graph[c1].push_back(c2);
                    matchFound = true;
                    break;
                }
                 
            }
            if(!matchFound && words[i] > words[i+1])return ""; //Naisli smo na prefix, vrati prazno
            
        }//graf je napravljen sad ga samo obilazimo topoloski sortom, gradimo resenje i pazimo na ciklus
        set<char> visitingSet;
        set<char> visitedSet;
        string ret = "";
        for(auto p : graph){
            if(topologicalSort(p.first,graph,visitingSet,visitedSet,ret))return "";
        }
        reverse(ret.begin(),ret.end());
        return ret;

    }
    bool topologicalSort(char letter, unordered_map<char,vector<char>>& g, set<char>& visiting,set<char>& visited, string& result){
        if(visited.find(letter) != visited.end()){
            return false; //nema ciklusa vec je samo regularno obidjen ranije
        }
        if(visiting.find(letter) != visiting.end()){
            return true; //u zivom dfs obilasku smo naisli na isti cvor,BOOM
        }
        visiting.insert(letter);
        for( char nextLetter : g[letter]){
            if(topologicalSort(nextLetter,g,visiting,visited,result))return true;
        }
        visiting.erase(letter);
        visited.insert(letter);
        result+=letter;
        return false;
    }
};
