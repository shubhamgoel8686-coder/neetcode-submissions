class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        int size = intervals.size();
        vector<vector<int> > result;

        int left = 0;
        int right = size - 1;
        int index = size;

        while(left <= right) {
            int mid = left + (right - left) / 2;

            if(intervals[mid][1] < newInterval[0]) {
                left = mid + 1;
            } else {
                index = mid;
                right = mid - 1;
            }
        }

        intervals.insert(intervals.begin() + index, newInterval);

        for(auto interval: intervals) {
            if(result.empty() || interval[0] > result.back()[1]) {
                result.push_back(interval);
            } else {
                result.back()[0] = min(result.back()[0], interval[0]);
                result.back()[1] = max(result.back()[1], interval[1]);
            }
        }


        return result;
    }
};
