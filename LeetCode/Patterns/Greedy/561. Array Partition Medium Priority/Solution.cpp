class Solution {
public:
    int arrayPairSum(vector<int>& nums) {
        int n = nums.size();
        int maximized=0;
        sort(begin(nums),end(nums));

        // int x=0;
        for(int i=0;i<n;i+=2){
            maximized+= nums[i];
        }
        return maximized;
    }
};