class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        priority_queue<pair<int, int>> win;
        vector <int> output;
        int l = 0; int r = 0;

        for (int i = 0; i < k; i++) {
            win.push({nums[i], i});
        }
        r = k; output.push_back(win.top().first);
        l++;
        while (r < nums.size()) {
            int n = nums[r];
            win.push({nums[r], r});

            // remove outdataed values
            while (win.top().second < l) {
                win.pop();
            } 
            output.push_back(win.top().first); // add highest valude in window

            r++; l++;
        }
        return output;
    }
};

