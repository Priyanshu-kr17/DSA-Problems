class Solution {
public:
    int numUniqueEmails(vector<string>& emails) {
        unordered_set<string> unimails;

        for(int i=0;i<emails.size();i++){
            string mail = "";
            int j = 0;
            int k = emails[i].size();
            while(j<k){
                if(emails[i][j]=='.'){
                    j++;
                    continue;
                }
                if(emails[i][j]=='+'){
                    while(emails[i][j]!='@') j++;
                }
                if(emails[i][j]=='@'){
                    string domain = emails[i].substr(j);
                    mail+=domain;
                    break;
                }
                mail+= emails[i][j];
                j++;
            }
            unimails.insert(mail);
        }
        return unimails.size();

    }
};