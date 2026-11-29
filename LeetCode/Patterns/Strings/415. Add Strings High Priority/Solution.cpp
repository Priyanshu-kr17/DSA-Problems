class Solution {
public:
    string addStrings(string num1, string num2) {
        int first=0;
        int second=0;
        int n1 = num1.size();
        int n2 = num2.size();

        for(int i=0;i<n1;i++){
            first= first*10 + num1[i]-'0';
        }
        for(int i=0;i<n2;i++){
            second= second*10 + num2[i]-'0';
        }
        
        return to_string(first+second);
    }
};