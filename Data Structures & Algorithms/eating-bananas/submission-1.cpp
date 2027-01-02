class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) { 
        int low = 1;
        // int n  = piles.size();
        int high = *max_element(piles.begin(), piles.end());
        int res = high;
        while(low<=high){
            long long total = 0;
            int mid = low + (high-low)/2;
            for(int pile:piles){
                total += (pile + mid - 1)/mid;
            }
            if(total <= h){
                res = mid;
                high = mid-1;
            }
            else if (total > h){
                low = mid+1;
            }
        }
        return res;
    }
};
