class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> result;
        int product = 1;
        int nz = 0;
        for(int i = 0 ; i < nums.size() ; i++){
            if(nums[i]!=0){
                product *= nums[i];
            }
            else{
                nz++;
                if(nz>=2){
                    product = 0;
                }
            }
        }
        for(int i = 0 ; i < nums.size() ; i++){
            if(nz >= 2){
               result.push_back(0);
               if(nums[i] == 0){
                nz--;
               }
            }
            else if(nz == 1){
                if(nums[i] == 0){
                    result.push_back(product);

                }
                else{
                    result.push_back(0);
                }
            }
            else{
                result.push_back(product / nums[i]);
            }
        }
        return result;
    }
};
