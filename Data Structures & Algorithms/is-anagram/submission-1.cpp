class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()){
            return false;
        }
        map<char,int> cnt;
        for(int i = 0 ; i < s.length(); i++){
            cnt[s[i]]++;
            cnt[t[i]]--;
        }
        for (const auto& pair : cnt) {
        if (pair.second != 0) {
            return false;
            }
        }
        return true;
    }
};
