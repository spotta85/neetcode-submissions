class Solution {
public:
    int findMin(vector<int> &nums) {
        int min = nums[0];

        int l = 0; int r = nums.size()-1;
        while (l <= r) {
            int mid = (l+r )/2;

            if (nums[mid] > nums[l]) {
                min = (nums[l] < min) ? nums[l] : min;
                // we want to check the other portion of the array;
                l = mid + 1;
            } else {
                // in right portion of array. Everything to right of mid is > mid.
                min = (nums[mid] < min) ? nums[mid] : min;
                l++;
                r = mid -1;
            }
        }
        return min;


    }
};
