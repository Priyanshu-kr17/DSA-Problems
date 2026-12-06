class Solution {
public:
    string resultingString(string s) {
        
        int n = s.size();
        bool flag=false;

        while(true){
            for(int i=1;i<s.size();i++){
                if(abs(s[i]-s[i-1])==1 || abs(s[i]-s[i-1])==25){
                    flag=true;
                    s.erase(i-1,2);
                    break;
                }
            }
            if(!flag) return s;
            flag=false;
        }
        return "";
    }
};