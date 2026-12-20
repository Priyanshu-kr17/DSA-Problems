class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int k = n;

        string result = "";
        int i =0;
        while(i<n && k>0){
            result+= words[i];         
            k -= words[i].size();
            i++;
        }
        return s==result;
    }
};