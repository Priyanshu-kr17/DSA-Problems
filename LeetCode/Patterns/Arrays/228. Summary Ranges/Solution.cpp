class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        int n = nums.size();
        
        
        vector<string> ans;
        if(n<1) return ans;
        if(n==1){
            ans.push_back(to_string(nums[0]));
            return ans;
        }
        int i = 0;
        int j = 0;

        while(j<n-1){
            long long num = (long long)nums[j+1]-(long long)nums[j];
            if(num==1){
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
       if((long long)nums[n-1]-(long long)nums[n-2]>1)  ans.push_back(to_string(nums[n-1]));  
       return ans;  
    }

};