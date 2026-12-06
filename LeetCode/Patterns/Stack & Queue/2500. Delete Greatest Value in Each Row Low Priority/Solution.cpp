class Solution {
public:
    int deleteGreatestValue(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        for(int i=0;i<n;i++){
            sort(grid[i].begin(),grid[i].end());
        }
        int ans=0;
        for(int i=0;i<m;i++){
            int temp=0;
            for(int j=0;j<n;j++){
                temp=max(temp,grid[j][i]);
            }
            ans+=temp;
        }
        return ans;
    }
};