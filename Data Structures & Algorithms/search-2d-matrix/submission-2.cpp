class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int row = matrix.size();
        int column = matrix[0].size();
        int n = row*column;
        int low = 0 , high = n-1;
        while(low<=high){
            int mid = low + high-low/2;
            if(matrix[mid/column][mid%column] == target){
                return true;
            }
            else if(matrix[mid/column][mid%column]  > target){
                high = mid - 1;
                continue;
            }
            else if(matrix[mid/column][mid%column]  < target){
                low = mid + 1;
                continue;
            }
        }
        return false;
    }
};
