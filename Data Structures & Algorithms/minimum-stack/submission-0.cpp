class MinStack {
public:
    stack <int> st;
    stack<int> prefix;
    MinStack() {
        
    }
    
    void push(int val) {
        st.push(val);
        int min = prefix.size() > 0 ? prefix.top() : INT_MAX;
        if (min > val) {
            prefix.push(val);
        } else {
            prefix.push(min);
        }

    }
    
    void pop() {    
        st.pop();
        prefix.pop();        
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return prefix.top();
    }
};
