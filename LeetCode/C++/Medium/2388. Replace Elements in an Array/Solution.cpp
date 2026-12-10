class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int,int> mp;
        vector<int> results(n);
        for(int i=0;i<n;i++){
            mp[nums[i]] = i;
        }


        for(int i=0;i<operations.size();i++){
            auto ele = mp.find(operations[i][0]);
            int idx = ele->second;
            mp.erase(ele);
            mp[operations[i][1]] = idx;
        }
       for(auto ele : mp){
        results[ele.second] = ele.first;
       }
       return results;
    }
};