// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    
    int firstBadVersion(int n) {
        // iterative method
        // for(int i=1;i<=n;i++){
        //     if(isBadVersion(i)) return i;
        // }
        // return 0;

        // binary search method
        int lo=1;
        int hi=n;

        while(hi>=lo){
            int mid = lo+(hi-lo)/2;

            if(isBadVersion(mid)) hi=mid-1;
            else lo=mid+1;
        }
        return lo;
    }
};