class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        vector<int> v(101,0);

        for(int i=0;i<n;i++){
            if(v[bulbs[i]]) v[bulbs[i]] = 0;
            else v[bulbs[i]]=1;
        }

        vector<int> ans;
        for(int i=1;i<=100;i++){
           if(v[i]==1) ans.push_back(i);
        }
        return ans;
    }
};