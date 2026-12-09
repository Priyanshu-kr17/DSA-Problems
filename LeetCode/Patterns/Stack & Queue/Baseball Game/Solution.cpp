class Solution {
public:
    int calPoints(vector<string>& operations) {
        int n = operations.size();
        stack<int> values;
        int score=0;

        for(int i=0;i<n;i++){
            if(operations[i]=="+"){
                int x=0 , y=0;

                if(!values.empty()){
                    x = values.top();
                    values.pop();
                }
                if(!values.empty()){
                    y = values.top();
                }
                 values.push(x);
                 values.push(x+y);
            }
            else if(operations[i]=="C"){
                if(!values.empty()) values.pop();
            }
            else if(operations[i]=="D") values.push(2*values.top());
            else values.push(stoi(operations[i]));
        }
        while(!values.empty()){
            score+= values.top();
            values.pop();
        }
        return score;
    }
};