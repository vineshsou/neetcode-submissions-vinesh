class Solution {
public:
    int maxArea(vector<int>& heights) {
        int i = 0 , n = heights.size();
        int j = n-1;
        int result = min(heights[j] , heights[i]) * (j-i);
        while(i<j){
            int area = min(heights[j] , heights[i]) * (j-i);
            result = max(area, result);
            if(heights[i] > heights[j]){
                j--;
                continue;
            }
            else if(heights[i] <= heights[j]){
                i++;
                continue;
            }
        }
        return result;
    }
};
