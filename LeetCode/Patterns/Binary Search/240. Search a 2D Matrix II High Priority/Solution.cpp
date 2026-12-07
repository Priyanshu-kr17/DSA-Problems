class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        
        int m = matrix.size();
        int n = matrix[0].size();

        // horizontal binary
        int lo=0;
        int hi = n;

        while(hi>=lo){
            int mid= lo+(hi-lo)/2;
            if(matrix[0][mid]==target) return true;
            if(matrix[0][mid]>target) hi=mid-1;
            else lo = mid+1;
        }
        if(hi>=n) return false;
        int col = hi;
        // vertical scan 
        lo =0;
        hi = m;
        while(hi>=lo){
            int mid= lo+(hi-lo)/2;
            if(matrix[mid][col]==target) return true;
            else if(matrix[mid][col]>target) hi=mid-1;
            else lo = mid+1;
        }
        return false;
    }
};