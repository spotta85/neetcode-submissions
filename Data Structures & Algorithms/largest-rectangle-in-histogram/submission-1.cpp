class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int max = heights[0];
        stack <pair<int, int>> rectangles;
        rectangles.push({heights[0], 0});
        for (int i = 1; i < heights.size(); i++) {
            int height = heights[i];
            if (rectangles.top().first < height) {
                rectangles.push({height, i});
            } else if (rectangles.top().first > height) {
                int width = rectangles.top().second;
                while (!rectangles.empty() && height < rectangles.top().first) {
                    width = rectangles.top().second;
                    int vol = rectangles.top().first * (i - width);
                    if (vol > max)
                       max = vol;

                    rectangles.pop();
                }
                rectangles.push({height, width});
            }        
        }

        int len = heights.size();
        while (!rectangles.empty()) {
            int vol = rectangles.top().first * ( len - rectangles.top().second);
            if (vol > max)
                max = vol;
            rectangles.pop();
        }

        return max;
    }
};
