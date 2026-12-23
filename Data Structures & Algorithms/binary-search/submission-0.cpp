class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0; int r = nums.size() - 1;
        int mid = 0;
        while (l <= r) {
            mid = (l + r) / 2;
            int val = nums[mid];
            
            if (val < target) { // mid -> r invalid
                l = mid + 1;
            } else if (val > target) {
                r = mid - 1;
            } else {
                return mid;
            }
        }
        return -1;
    }
};
