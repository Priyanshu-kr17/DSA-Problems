class Solution {
public:
    int findmax(int row, vector<vector<int>>& mat) {
    int n = mat[0].size();
    int idx = 0;

    for(int j = 1; j < n; j++) {
        if(mat[row][j] > mat[row][idx]) {
            idx = j;
        }
    }

    return idx;
    }
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int rows = mat.size();
        int cols = mat[0].size();

        for(int i=0;i<rows;i++){
            int idx = findmax(i,mat);

            int up = (i == 0) ? -1 : mat[i-1][idx];
            int down = (i == rows-1) ? -1 : mat[i+1][idx];
            int left = (idx == 0) ? -1 : mat[i][idx-1];
            int right = (idx == cols-1) ? -1 : mat[i][idx+1];

            if(mat[i][idx]>left && mat[i][idx]>right && mat[i][idx]>up && mat[i][idx]>down) return {i,idx};
        }
        return {-1,-1};
    }
};