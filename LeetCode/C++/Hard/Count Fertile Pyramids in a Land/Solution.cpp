class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();

        vector<vector<int>> mat;
        mat=grid;
        long long result = 0;
        // downward pyramids
        for(int i=1;i<rows;i++){
            for(int j=1;j<cols-1;j++){
                if(grid[i][j] && grid[i-1][j-1]) {
                    grid[i][j] = min(grid[i-1][j-1],grid[i-1][j+1]) + 1;
                    result+= grid[i][j]-1;
                }
            }
        }

        grid=mat;
        
        for(int i = 0; i < cols; i++) {
            int top = 0;
            int bottom = rows - 1;

            while(top < bottom) {
                swap(grid[top][i], grid[bottom][i]);
                top++;
                bottom--;
            }
        }

        for(int i=1;i<rows;i++){
            for(int j=1;j<cols-1;j++){
                if(grid[i][j] && grid[i-1][j-1]) {
                    grid[i][j] = min(grid[i-1][j-1],grid[i-1][j+1]) + 1;
                    result+= grid[i][j]-1;
                }
            }
        }

        return result;

    }
};