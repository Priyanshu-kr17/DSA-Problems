class Solution {
public:
    int minimumCost(vector<int>& cost) {
        int n = cost.size();
        int mincost=0;
        sort(cost.begin(),cost.end());
        int i=n-1;
        while(i>=0){
            mincost+= cost[i];
            if(i-1>=0) mincost+= cost[i-1];
           
            i-=3;
        }
        return mincost;
    }
};