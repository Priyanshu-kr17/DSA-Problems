class Solution {
public:
   int longestSubarray(vector<int>& nums) {
    int n = nums.size();

    if(n <= 1) return n;

    int longest = 1;
    int curr = 1;
    int modified = 1;
    int prev = 0;

    for(int i = 1; i < n; i++) {
        
        int temp = curr;

        if(nums[i] < nums[i-1]) {
            curr = 1;
            modified = 2;
        }
        else {
            curr++;
            modified++;
        }

        if(i-2 >= 0 && nums[i] >= nums[i-2]) {
            modified = max(modified, prev + 2);
        }

        longest = max(longest, temp + 1);

        longest = max(longest, modified);

        prev = temp;
    }

    return longest;
}

};