class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> result(temperatures.size());
        stack<int> s;

        for(int i=0; i<temperatures.size(); i++) {
            while(!s.empty() && temperatures[s.top()] < temperatures[i]) {
                result[s.top()] = i - s.top();
                s.pop();
            }

            s.push(i);
        }

        while(!s.empty()) {
            result[s.top()] = 0;
            s.pop();
        }

        return result;
    }
};
