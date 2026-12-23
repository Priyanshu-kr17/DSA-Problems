class Solution {
public:
    vector<int> shortestToChar(string s, char c) {
        int n = s.size();

        vector<int> pre(n); // store position from left
        vector<int> post(n); // store position from right
        
        int idx = INT_MAX;
        
        for(int i=0;i<n;i++){
            if(s[i]==c){
                pre[i] = i;
                idx=i;
            }
            else{
                pre[i] = idx;
            }
        }

        idx = INT_MAX;

        for(int i=n-1;i>=0;i--){
            if(s[i]==c){
                post[i] = i;
                idx=i;
            }
            else{
                post[i] = idx;
            }
        }

        for(int i=0;i<n;i++){
            pre[i] = min(abs(i-pre[i]), abs(i-post[i]));
        }
        return pre;
    }
};