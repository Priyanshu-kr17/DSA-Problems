class Solution {
public:
    int countSegments(string s) {
        int n = s.size();
        int count=0;

        int i=0;
        while(i<n){
            
            while(i<n && s[i]!=' '){
                i++;
            }
            count++;
            i++;
        }
        return count;
    }
};