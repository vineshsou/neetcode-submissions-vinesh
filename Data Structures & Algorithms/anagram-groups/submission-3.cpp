class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> res;
        for(const auto& str : strs){
            vector<int> count(26,0);
            for(char c : str){
                count[c - 'a']++;
            }
            string key = "";
            for(int i=0; i<26;++i){
                key += to_string(count[i]) + '#';
            }
            res[key].push_back(str);
        }
        vector<vector<string>> result;
        for(const auto& i : res){
            result.push_back(i.second);
        }
        return result;
    }
};
