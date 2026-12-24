class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        // bsically convert linear index to multiple numbers
        // linear = l. i = l / 4. j = l % 4.
        int height = matrix.size();
        int width = matrix[0].size();
        int l  = 0; int r = matrix.size() -1; 
        while ( l <= r ) {
            int mid = (l + r) / 2;
            int val = matrix[mid / width][mid % width];
            if ( val < target) {
                l = mid + 1;
            } else if (val > target) {
                r = mid - 1;
            } else {
                return true;
            }
        }
        return false;
    }
};
