class Solution {
public:
    

    int findmax(int col, vector<vector<int>>& mat) {
    int m = mat.size();
    int idx = 0;

    for(int i = 1; i < m; i++) {
        if(mat[i][col] > mat[idx][col]) {
            idx = i;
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
            else if(mat[idx][mid]<right) lo = mid+1;
            else hi=mid-1;
        }
        return {-1,-1};
    }
};