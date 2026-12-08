class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> pre(n);
        vector<long long> suf(n);

        pre[0]=nums[0];
        suf[n-1]=nums[n-1];
        for(int i=1;i<n;i++){
            pre[i] = pre[i-1]+nums[i];
            suf[n-1-i] = suf[n-i]+nums[n-i-1];
        }

        int diff=INT_MAX;
        int idx=-1;

        for(int i=0;i<n;i++){
            long long left = pre[i] / (i+1);          
            
            long long right;

            if(i==n-1) right=0;
            else right = suf[i+1]/(n-1-i);

            if(abs(left-right) < diff){
                diff = abs(left-right);
                idx = i;
            }
        }
        return idx;
    }
};