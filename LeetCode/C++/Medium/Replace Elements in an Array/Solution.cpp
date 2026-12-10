class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int,int> mp;

        for(int i=0;i<operations.size();i++){
            mp[operations[i][0]] = operations[i][1];
        }


        while(!mp.empty()){
            for(int i=0;i<n && !mp.empty();i++){
                if(mp.find(nums[i])!=mp.end()) {
                    int x = mp[nums[i]];
                    mp.erase(nums[i]);
                    nums[i] = x;                   
                }
                
            }
        }
        return nums;
    }
};