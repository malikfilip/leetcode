class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        //ideja kad naidjemo na 0, postavi 0 na pocetak tog reda i te kolone
        //ona u drugom prolazu samo idi kroz prve elemente redova i kolona, ako su 0 one treba cele da se invalidiraju

        bool zeroCol = false, zeroRow = false; //da li se nula nalazi u 1. redu ili koloni
        for(int i = 0 ; i < matrix.size(); i++){
            for(int j = 0; j <matrix[0].size();j++){
                if(matrix[i][j] == 0){
                    matrix[i][0] = 0;
                    matrix[0][j] = 0;
                    if(i == 0)zeroRow = true;
                    if(j == 0)zeroCol = true;
                }
            }}
            if(matrix.size() == 1 && matrix[0][0]==0){ //edge case samo 1 red
                for(int& val:matrix[0]) val = 0;
                return;
            }
            if(matrix[0].size() == 1 && matrix[0][0]==0){ //edge case samo 1 kolona
                
                for(int i = 1; i < matrix.size();i++){matrix[i][0] = 0;}
                return;
            }
           
            for(int i = 1; i < matrix.size();i++){ 
                if(matrix[i][0] == 0){
                    for(int& val:matrix[i]) val = 0;
                }
            }
            for(int j = 1; j < matrix[0].size();j++){ 
                if(matrix[0][j] == 0){
                     for(int i = 1; i < matrix.size();i++){matrix[i][j] = 0;}
                }
            }
            if(zeroRow){for(int& val : matrix[0])val = 0;}
            if(zeroCol){for(int i = 0;i < matrix.size();i++)matrix[i][0] = 0;}
                
                
            
        
        }
};
