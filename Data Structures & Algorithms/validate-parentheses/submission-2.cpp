class Solution {
public:
    bool isValid(string s) {
        std::stack <char> st;
        string openings = "({[";
        string closings = ")]}";
        for (char c: s) {
            if (openings.contains(c)) {
                st.push(c);
            }
            else if (closings.contains(c)) {
                if (st.size() == 0)
                    return false;
                char v = st.top(); st.pop();
                if ((c == ']' && v != '[' )|| (c == '}' && v != '{') || (c == ')' && v!='(')) {
                    return false;
                }
            }
        }
        return st.size() == 0;
    }
};
