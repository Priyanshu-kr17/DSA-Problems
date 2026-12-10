class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int n = nums.size(); // this is the size of nums

        // trying to restore the original order 
        int i=0,j=0;

        while(j<n){
            if(nums[j]%2!=0) j++;
            else{
                swap(nums[i],nums[j]);
                i++;
                j++;
            }
        }
        return nums;
    }
};