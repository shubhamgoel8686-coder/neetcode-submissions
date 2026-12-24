class Solution {
public:
    int maxArea(vector<int>& heights) {
        int size = heights.size();
        int i=0;
        int j=size - 1;
        int result = INT_MIN;

        while(i < j) {
            result = max(result, min(heights[j], heights[i]) * (j-i));

            if(heights[i] <= heights[j]) {
                i++;
            } else {
                j--;
            }
        }

        return result == INT_MAX ? 0 : result;
    }
};
