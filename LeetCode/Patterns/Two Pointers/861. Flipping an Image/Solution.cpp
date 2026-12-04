class Solution {
public:
    vector<vector<int>> flipAndInvertImage(vector<vector<int>>& image) {
        

        int n = image.size();
        int m = image[0].size();
        vector<vector<int>> flip(n,vector<int>(m,0));
        for(int i=0;i<n;i++)
            for(int j=0;j<m;j++){
                if(image[i][m-1-j]) flip[i][j] = 0;
                else flip[i][j] = 1;
            }

        return flip;
    }
};