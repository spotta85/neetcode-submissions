class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int l = 0; int r = numbers.size() - 1;
        while (l < r) {
            int val = numbers[l] + numbers[r];
            if (val > target) {
                r --;
            } else if (val < target) {
                l++;
            } else {
                return vector<int>{numbers[l], numbers[r]};
            }
        }
        return vector<int>(2);
    
    }
};
