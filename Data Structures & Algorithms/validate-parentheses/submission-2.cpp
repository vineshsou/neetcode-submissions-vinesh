class Solution {
public:
    bool isValid(string s) {
        // int n = s.length();
        stack<char> sta;
        for(auto c : s){
            if(c == '(' || c == '[' || c == '{'){
                sta.push(c);
            }
            else if(c == ')' && !sta.empty() && sta.top() == '('){
                sta.pop();
            }
            else if(c == '}' && !sta.empty() && sta.top() == '{'){
                sta.pop();
            }
            else if(c == ']' && !sta.empty() && sta.top() == '['){
                sta.pop();
            }
            else{
                return false;
            }
        }
        return sta.empty();
    }
};
