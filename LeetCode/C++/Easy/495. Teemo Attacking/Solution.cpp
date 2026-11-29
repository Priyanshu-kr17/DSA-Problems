class Solution {
public:
    int findPoisonedDuration(vector<int>& nums, int duration) {
        int seconds=0;
        int n = nums.size();

        for(int i=0;i<n;i++){
            if(i!=n-1){
                if(nums[i+1]-nums[i] > duration) seconds+= duration;
                else seconds+= nums[i+1]-nums[i];
            }
            else seconds+= duration;
        }
        return seconds;
    }
};