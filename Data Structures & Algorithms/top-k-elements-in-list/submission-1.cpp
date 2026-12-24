class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> result;
        vector<vector<int>> bucket(nums.size() + 1);
        unordered_map<int,int> count;
        for(const auto& i : nums){
            count[i]++;
        }
        for(const auto& pair : count){
            bucket[pair.second].push_back(pair.first);
        }
        for(int i = bucket.size() - 1; i > 0; --i){
            for(int n : bucket[i]){
                result.push_back(n);
                if(result.size() == k){
                    return result;
                }
            }
        }

        return result;
    }
};
