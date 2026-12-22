class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        
        unordered_map<char,int> mp;

        for(int i=0;i<n;i++){
            mp[s[i]]++;
        }
        
        int del = 0;
        while(mp.size()>k){
            int x=INT_MAX;
            int key;
            for(auto ele:mp){
                
                if(x>ele.second){
                    x=ele.second;
                    key= ele.first;
                }
            }
            mp.erase(key);
            del+= x;
        }
        return del;
    }
};