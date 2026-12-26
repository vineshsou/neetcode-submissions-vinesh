class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> l2r(n,1);
        vector<int> r2l(n,1);
        vector<int> result(n);
        for(int i = 1; i < n; i++){
            l2r[i] = nums[i-1]*l2r[i-1];
        }
        for(int j = n-2 ; j >= 0; j--){
            r2l[j] = nums[j+1]*r2l[j+1];
        }
        for(int i = 0 ; i < n ; i++ ){
            result[i] = l2r[i]*r2l[i];
        }
        return result;
    }
};
