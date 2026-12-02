class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        //poenta zadatka je sablonska, transponujemo matricu (TB) pa samo rotiramo po vertikali polovine
        for(int i = 0;i<matrix.size();i++){
            for(int j = 0;j<matrix[0].size();j++){
                if(i>j){
                  int tmp = matrix[i][j];
                  matrix[i][j] = matrix[j][i];
                  matrix[j][i] = tmp;   
                }
               
            }
        }
        //rotacija po vertikali
        for(int i = 0;i<matrix.size();i++){
            for(int j = 0; j < matrix[0].size()/2;j++){
                int tmp = matrix[i][j];
                matrix[i][j] = matrix[i][matrix[0].size()-1-j];
                matrix[i][matrix[0].size()-1-j] = tmp;
            }
        }
         
    }
    
    
};
