class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();
        if(n>m) return false;

        int i=0;
        int j=0;
        int count=0;
        while(i<n){
            bool flag=false;
            for(int k=j;k<m;k++){
                if(s[i]==t[k]){
                    flag=true;
                    j=k+1;
                    break;
                }
            }
            if(!flag) count++;
            i++;

        }
        if(n==m){
            if(count==0) return true;
            return false;
        }
        if(count>1) return false;
        return true;

    }
};