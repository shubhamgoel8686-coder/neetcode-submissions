class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        int size = intervals.size();
        vector<vector<int> > result;

        if(size == 0) {
            result.push_back(newInterval);
            return result;
        }

        int index = 0;

        while(index < intervals.size() && intervals[index][1] < newInterval[0]) {
            result.push_back(intervals[index]);
            index++;
        }

        while(index < intervals.size() && (newInterval[0] <= intervals[index][1] && newInterval[1] >= intervals[index][0])) {
            newInterval[0] = min(newInterval[0], intervals[index][0]);
            newInterval[1] = max(newInterval[1], intervals[index][1]);
            index++;
        }

        result.push_back(newInterval);

        while(index < intervals.size()) {
            result.push_back(intervals[index]);
            index++;
        }

        return result;
    }
};
