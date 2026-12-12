class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        for(int i=0;i<n;i++)
            if(nums[i]<0) nums[i]*=-1;
        
        sort(nums.begin(),nums.end());

        return 10e4 * nums[n-2] * nums[n-1];
    }
};