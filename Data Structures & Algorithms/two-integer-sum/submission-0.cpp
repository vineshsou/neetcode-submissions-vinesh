class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int,int> cnt;
        for(int i=0; i<nums.size(); i++){
            int temp = target - nums[i];
            if(cnt.contains(temp)){
                return {cnt[temp],i};
            }
            cnt[nums[i]] = i;
        }
        return {};
    }
};
