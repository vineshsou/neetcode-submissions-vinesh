class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> st_map;
        vector<vector<string>> result;
        for(int i=0; i<strs.size(); i++){
            string key = strs[i];                 // Fix 2: Copy the string first
            sort(key.begin(), key.end());         // Sort the copy in-place
            st_map[key].push_back(strs[i]);
        }
        for(auto& pair : st_map){
            result.push_back(move(pair.second));
        }
        return result;
    }
};
