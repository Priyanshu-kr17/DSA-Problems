class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        int longest=0;
        int curr = 1;
        for(int i=1;i<n;i++){
            if(nums[i]<nums[i-1]){
                curr=1;
                longest= max(curr,longest);
            }
            else{
                curr++;
                longest= max(curr,longest);
            }
        }
        if(longest>=n) return n;
        return longest+1;
    }
};