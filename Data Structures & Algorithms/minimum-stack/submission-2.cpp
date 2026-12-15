class MinStack {
public:
    stack<long long int> s;
    long long int currMin = INT_MAX;

    MinStack() {
        
    }
    
    void push(long long int val) {
        if(s.empty() || val >= currMin) {
            s.push(val);
            currMin = min(currMin, val);
            return;
        }

        s.push(2*val - currMin);
        currMin = val;
    }
    
    void pop() {
        if(s.top() > currMin) {
            s.pop();
        } else {
            currMin = 2*currMin - s.top();
            s.pop();
        }

        if(s.empty()) {
            currMin = INT_MAX;
        }
    }
    
    int top() {
        if(s.top() <= currMin) {
            return currMin;
        }

        return s.top();
    }
    
    int getMin() {
        return currMin;
    }
};
