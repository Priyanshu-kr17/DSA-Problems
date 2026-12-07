class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int buckets=0;
        if(n==1) {
            if(hamsters[0]=='.') return 0;
            return -1;
        }
        for(int i=0;i<n;i++){
            if(hamsters[i]=='.' || hamsters[i]=='B') continue;
            else{
                if(i==0){
                    if(hamsters[i+1]=='H') return -1;
                    else hamsters[i+1]='B';
                    buckets++;
                }
                else if(i==n-1){
                    if(hamsters[i-1]=='H') return -1;
                    else if(hamsters[i-1]=='.') buckets++;
                    else continue;
                }
                else if(hamsters[i-1]=='B') continue;
                else if(hamsters[i-1]=='H' && hamsters[i+1]=='H') return -1;
                else if(hamsters[i+1]=='.'){
                    hamsters[i+1]='B';
                    buckets++;
                }
                else{
                    hamsters[i-1]='B';
                    buckets++;
                }
            }
            
        }
        return buckets;      
    }
};