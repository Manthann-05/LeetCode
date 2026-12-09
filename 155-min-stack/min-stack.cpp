class MinStack {
public:
    stack<int> minStack;
    stack<int> st;
    MinStack(){};

    void push(int value){
        if(minStack.empty() || value <= minStack.top()) minStack.push(value);
        st.push(value);
    }
    
    void pop(){
        if(st.empty()) return;
        if(minStack.top() == st.top()) minStack.pop();
        st.pop();
    }
    
    int top(){
        return st.top();
    }
    
    int getMin(){
        return minStack.top();
    }
};