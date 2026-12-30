/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        vector<pair<int, int> > v;
        int rooms = 0;
        int result = 0;

        for(auto interval: intervals) {
            v.push_back(make_pair(interval.start, 1));
            v.push_back(make_pair(interval.end, -1));
        }

        sort(v.begin(), v.end());

        for(int i=0; i<v.size(); i++) {
            rooms += v[i].second;
            result = max(result, rooms);
        }

        return result;
    }
};
