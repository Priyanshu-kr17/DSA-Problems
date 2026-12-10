class Solution {
public:
    bool validPalindrome(string s) {
        int n = s.size();

        int i=0;
        int j = n-1;

        bool change = true;
        while(j>i){
            if(s[i]==s[j]){
                i++;
                j--;
            }
            else{
                if(!change) return false;
                else if(s[j]==s[i+1]) {
                    i++;
                    change = false;
                }
                else{
                    j--;
                    change = false;
                }
            }
        }
        return true;
    }
};