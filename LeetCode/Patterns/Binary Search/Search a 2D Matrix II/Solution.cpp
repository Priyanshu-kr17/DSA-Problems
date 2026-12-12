class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size(); // rows
        int m = matrix[0].size(); // coloumns

        int row = 0;
        int col = m-1;

        while(row<m && col>=0){
            if(matrix[row][col] == target) return true; // this condition ensure that target is found
            else if(matrix[row][col]<=target) row++; //  this condition is eliminating the row if it is less then target cause previous elements would also be lesser
            else col--; // eliminating the col cause if it greater than target then down coloumn elements will also be greater
        }
        return false; // it means target is not present in the matrix

        // TC - O(m+n) -- worst case
}
};