class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        for(int i=0;i<n;i++)
            if(nums[i]<0) nums[i]*=-1;
        
        sort(nums.begin(),nums.end());
        long long result = 1LL * 10e4 * (long long)nums[n-2] * (long long)nums[n-1];

        return result;
    }
};