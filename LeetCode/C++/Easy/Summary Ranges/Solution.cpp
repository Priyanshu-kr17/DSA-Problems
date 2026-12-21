class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        int n = nums.size();
        
        vector<string> ans;
        
        int i = 0;
        int j = 0;

        while(j<n-1){
            if(nums[j+1]-nums[j]==1){
                j++;
                if(j==n-1){
                    string s = to_string(nums[i]) + "->"+ to_string(nums[j]);
                    ans.push_back(s);
                }
                continue;
            }
            else{
                if(j-i>0){
                    string s = to_string(nums[i]) + "->"+ to_string(nums[j]);
                    ans.push_back(s);
                }
                else{
                    ans.push_back(to_string(nums[j]));
                }
                j++;
                i=j;
            }          
       }
       if(nums[n-1]-nums[n-2]>1)  ans.push_back(to_string(nums[n-1]));  
       return ans;  
    }

};