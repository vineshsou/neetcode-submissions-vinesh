class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int,int> cnt;
        for (int i=0;i<nums.size();i++){
            if (cnt.contains(nums[i])){
                return true ;
            }
            else{
                cnt[nums[i]]++;
            }
        }
        return false;
    }
};