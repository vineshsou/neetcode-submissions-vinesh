class Solution {
public:
    bool isPalindrome(string s) {
        string sd = "";
        for(char l : s){
            if(isalnum(l)){
                sd += tolower(l);
            }
        }
        int n = sd.length();
        int f = 0;
        int l = n-1;
        while(f < l){
            if(sd[f] == sd[l]){
                f++;
                l--;
            }
            else{
                return false;
            }
        }
        return true;
    }
};
