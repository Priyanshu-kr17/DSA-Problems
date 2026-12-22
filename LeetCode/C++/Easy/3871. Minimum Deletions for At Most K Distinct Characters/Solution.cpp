class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        
        unordered_map<char,int> mp;

        for(int i=0;i<n;i++){
            mp[s[i]]++;
        }
        
        int del = INT_MAX;
        if(mp.size()>k){
            for(auto ele:mp){
                del = min(del,ele.second);
            }
            return del;
        }
        return 0;
    }
};