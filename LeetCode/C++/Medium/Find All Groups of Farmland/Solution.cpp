class Solution {
public:
    int rows[4] = {1,-1,0,0};
    int cols[4] = {0,0,-1,1};

    bool isvalid(int row,int col,int n, int m){
        return row>=0 && row<n && col>=0 && col<m;
    }

    vector<int> findland(int row,int col, vector<vector<int>>& land, vector<vector<bool>> &isVisited){
        int n = land.size(); // rows
        int m = land[0].size(); // cols
        queue<pair<int,int>> q;

        q.push({row,col});
        isVisited[row][col] = 1;

        vector<int> bottom(2);
        bottom[0] = row;
        bottom[1] = col;

        while(!q.empty()){
            auto ele = q.front(); q.pop();

            int i = ele.first;
            int j = ele.second;
            bottom[0] = max(bottom[0], i);
            bottom[1] = max(bottom[1], j);

            for(int k = 0;k<4;k++){
                int newi = i + rows[k];
                int newj = j + cols[k];
                if(isvalid(newi,newj,n,m)){
                    if(!isVisited[newi][newj] && land[newi][newj]){
                        q.push({newi,newj});
                        isVisited[newi][newj] = 1;
                    }
                }

            }
            if(q.empty()) {
                bottom[0] = i;
                bottom[1] = j;
            }
        }
        return bottom;
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size(); // rows
        int m = land[0].size(); // cols

        vector<vector<int>> lands;
        vector<vector<bool>> isVisited(n,vector<bool> (m,0));

        for(int i=0;i<n;i++){
            
            for(int j=0;j<m;j++){
                vector<int> bottom;
                if(!isVisited[i][j] && land[i][j]){
                    bottom = findland(i,j,land,isVisited);
                }
                if(!bottom.empty()){
                int x = bottom[0];
                int y = bottom[1];
                lands.push_back({i,j,x,y});
                }
            }
            
            
        }
        return lands;
    }
};