class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int size = temperatures.size();
        vector<int> result(temperatures.size(), 0);

        for(int i=size-2; i>=0; i--) {
            int j = i+1;
            if(temperatures[i] < temperatures[j]) {
                result[i] = 1;
            } else {
                while(j<size && temperatures[j] <= temperatures[i] && result[j] != 0) {
                    j += result[j];
                }

                if(j < size && temperatures[j] > temperatures[i]) {
                    result[i] = j - i;
                }
            }          
        }

        return result;
    }
};
