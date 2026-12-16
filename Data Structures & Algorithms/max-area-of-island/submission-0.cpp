class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int ret = 0;
        for(int i = 0;i < grid.size();i++){
            for(int j = 0; j <grid[0].size();j++){
                int currentArea = 0;
                traverse(i,j,currentArea,grid);
                ret = max(ret,currentArea);

            }
        }
        return ret;
    }
    void traverse(int row, int col,int& myMax, vector<vector<int>>& g){
        if(row < 0 || row > g.size()-1)return;
        if(col < 0 || col > g[0].size()-1)return;
        if(g[row][col]==0)return;
        
        myMax++;
        g[row][col] = 0;
        
        vector<pair<int,int>> dirs = {{-1,0},{1,0},{0,1},{0,-1}};
        for(auto p : dirs){
            traverse(row+p.first,col+p.second,myMax,g);
        }
        

    }
};
