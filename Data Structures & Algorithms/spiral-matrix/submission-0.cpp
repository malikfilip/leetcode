class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        //nakon sat vremena mozganja zapravo nema pametno nista cista brute forscina

        //ideja bukvalno idemo po kolonama i redova i "secemo ih" sa matrice dok ne ostane nista
        vector<int> ret;
        if(matrix.empty())return ret;
        
        while(1){
                //prvi red se uvek samo upise, kad ga upisemo brisi ga

            for(int i = 0; i < matrix[0].size();i++){
                ret.push_back(matrix[0][i]);
            }
            matrix.erase(matrix.begin());
            if(matrix.empty() || matrix[0].size()==0)return ret;

                //posle toga poslednja kolona se upisuje, odnosno poslednji elementi svakog reda i odma se popuju

            for(int i = 0; i < matrix.size();i++){
                
                ret.push_back(matrix[i][matrix[i].size()-1]);
                matrix[i].pop_back();
            }
            
            if(matrix.empty() || matrix[0].size()==0)return ret;
                //nakon toga upisujemo poslednji red u obrnutom poretku
            
            reverse(matrix[matrix.size()-1].begin(),matrix[matrix.size()-1].end());
             for(int i = 0; i < matrix[0].size();i++){
                ret.push_back(matrix[matrix.size()-1][i]);
            }
            matrix.pop_back();
            if(matrix.empty() || matrix[0].size()==0)return ret;

                //onda prvu kolonu ispisujemo u obratnom poretku i secemo

            for(int i = matrix.size()-1;i>=0;i--){
                ret.push_back(matrix[i][0]);
                matrix[i].erase(matrix[i].begin());
            }
            if(matrix.empty() || matrix[0].size()==0)return ret;
            
        }
        return ret;
    }
};
