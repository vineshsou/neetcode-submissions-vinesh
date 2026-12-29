class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if(nums.empty()) return 0;
        sort(nums.begin(), nums.end());
        int tempres = 1, result = 1 , temp = nums[0];  
        for(int i = 0; i < n - 1; i++ ){
            if( temp + 1 == nums[i+1] ){
                tempres++;
                temp++;
            }
            else if( temp == nums[i+1]){
                continue;
            }
            else{
                tempres = 1;
                temp = nums[i + 1];
            }
            result = max(result, tempres);
        }
        return result;
 
    }
};
