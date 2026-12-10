class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        int n = nums.size();

        for(int i=0;i<n;i++){
            if(nums[i]%2!=0 && i%2==0 || nums[i]%2==0 && i%2!=0){
                int j = i+1;
                while(j<n){
                    if(nums[j]%2!=0 && j%2==0 || nums[j]%2==0 && j%2!=0){
                        swap(nums[i],nums[j]);
                        break;
                    }
                    j++;
                }
            }
        }
        return nums;
    }
};