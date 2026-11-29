class Solution {
public:
    int countSegments(string s) {
        int n = s.size();
        int count=0;

        int i=0;
        while(i<n){
            bool flag=false;
            while(i<n && s[i]!=' '){
                i++;
                flag=true;
            }
            if(flag) count++;
            
            while(i<n && s[i]==' ') i++;
        }
        return count;
    }
};