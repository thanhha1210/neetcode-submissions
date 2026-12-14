class MinStack {
    stack<int> st;
    stack<int> st_min;
public:
    MinStack() {
    }
    
    void push(int value) {
        st.push(value);
        if (st_min.empty() || value <= st_min.top()) {
            st_min.push(value);
        }
    }
    
    void pop() {
        int t = st.top(); st.pop();
        if (t == st_min.top()) {
            st_min.pop();
        }
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return st_min.top();
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */