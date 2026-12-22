class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        if (temperatures.size() == 0) {
            return vector<int>();
        }
        stack <int> st;
        vector<int> output(temperatures.size());
        st.push(0);
        for (int i = 1; i < temperatures.size(); i++) {
            while (st.size() > 0 && temperatures[i] > temperatures[st.top()]) {
                output[st.top()] = i - st.top();
                st.pop();
            }
            st.push(i);
        }
        
        return output;
    }
};
