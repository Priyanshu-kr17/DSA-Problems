class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        // brute force O(n^2)
        long long sum=0;

        for(int i=0;i<nums.size();i++){
            long long mx = nums[i];
            long long mn = nums[i];
            for(int j=i;j<n;j++){
                mx = max((long long)nums[j],mx);
                mn = min((long long)nums[j],mn);
                sum+= mx-mn;
            }
        }
        return sum;
    }
};