class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0; int r = nums.size() -1;
        while (l <= r) {
            int mid = (l + r)/2;
            if (target == nums[mid]) 
                return mid;
            if (nums[mid] >= nums[l]) {
                // we know we are in left portion so everything up to us is sorted
                // if number is between those values, look there. 
                if (target >= nums[l] && target < nums[mid]) {
                    r = mid - 1;
                } else {
                    l = mid + 1;
                }
            } else {
                // we are inside of right portion.
                // Everything to right of us is greater
                if (target > nums[mid] && target <= nums[r]) {
                    l = mid + 1;
                } else {
                    r = mid -1;
                }
            }

        }
        return -1;
    }
};
