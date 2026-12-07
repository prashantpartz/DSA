class MyQueue {
     stack<int>s;
public:
    MyQueue(){}
    
    void push(int x) {
        s.push(x);
    }
    
    int pop() {
        stack<int>rev;
        while(!s.empty()){
            rev.push(s.top());
            s.pop();
        }
        int front = rev.top();
        rev.pop();
        while(!rev.empty()){
            s.push(rev.top());
            rev.pop();
        }
        return front;
    }
    
    int peek() {
        stack<int>rev;
        while(!s.empty()){
            rev.push(s.top());
            s.pop();
        }
        int front = rev.top();
        while(!rev.empty()){
            s.push(rev.top());
            rev.pop();
        }
        return front;
        
    }
    
    bool empty() {
        return s.empty();
        
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */