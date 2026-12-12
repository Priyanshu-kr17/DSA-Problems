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
        int m = mat.size();
        int n = mat[0].size();

        int lo = 0;
        int hi = n-1;
        
        while(hi>=lo){
            int mid = lo+(hi-lo)/2;

            int idx = findmax(mid,mat);

            int left = (mid == 0) ? -1 : mat[idx][mid-1];
            int right = (mid == n-1) ? -1 : mat[idx][mid+1];

            if(mat[idx][mid]>left && mat[idx][mid]>right) return {idx,mid};
            else if(mat[idx][right]<right) lo = mid+1;
            else hi=mid-1;
        }
        return {-1,-1};
    }
};