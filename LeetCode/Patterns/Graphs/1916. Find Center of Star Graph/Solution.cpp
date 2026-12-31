class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n= edges.size();
        vector<int> indeg(n+2,0);

        // creating indeg for every edge 
        for(int i=0;i<n;i++){
            indeg[edges[i][0]]++;
            indeg[edges[i][1]]++;
        }

        for(int i=1;i<=n+1;i++){
            if(indeg[i]==n) return i;
        }
        return 0;
    }
};