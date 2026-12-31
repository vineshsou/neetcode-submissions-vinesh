class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int n = tokens.size();
        stack<int> nums;
        for(int i = 0; i < n; i++){
            if(tokens[i] == "+"){
                int op2 = nums.top();
                nums.pop();
                int op1 = nums.top();
                nums.pop();
                nums.push(op1+op2);
            }
            else if(tokens[i] == "-"){
                int op2 = nums.top();
                nums.pop();
                int op1 = nums.top();
                nums.pop();
                nums.push(op1 - op2);
            }
            else if(tokens[i] == "*"){
                int op2 = nums.top();
                nums.pop();
                int op1 = nums.top();
                nums.pop();
                nums.push(op1*op2);
            }
            else if(tokens[i] == "/"){
                int op2 = nums.top();
                nums.pop();
                int op1 = nums.top();
                nums.pop();
                nums.push(op1/op2);
            }
            else{
                nums.push(stoi(tokens[i]));
            }
        }
        return nums.top();
    }
};
