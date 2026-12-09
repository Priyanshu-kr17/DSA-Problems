class Solution {
public:
    struct pair_hash {
            size_t operator()(const pair<char,char>& p) const {
                return hash<char>{}(p.first) ^ (hash<char>{}(p.second) << 1);
            }
    };
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();
        

        unordered_set<pair<char,char>, pair_hash> mp;

        for(int i=0;i<mappings.size();i++)
        mp.insert({mappings[i][0],mappings[i][1]});


        int i=0;
        while(i<n){
            if(s[i]==sub[0]){
                
                bool flag=true;
                int x = i;
                int k = i+m-1;
                for(;i<=k;i++){
                    if(sub[i-x]==s[i]) continue;
                    else if(mp.find({sub[i-x],s[i]})==mp.end()){
                        flag=false;
                        break;
                    }
                }
                if(flag) return true;
            }
            else i++;
        }
        return false;
    }
};