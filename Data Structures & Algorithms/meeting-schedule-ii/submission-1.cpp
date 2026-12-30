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
        vector<pair<int, char> > v;
        int rooms = 0;
        int result = 0;

        for(auto interval: intervals) {
            v.push_back(make_pair(interval.start, 'S'));
            v.push_back(make_pair(interval.end, 'E'));
        }

        sort(v.begin(), v.end());

        for(int i=0; i<v.size(); i++) {
            if(v[i].second == 'S') {
                rooms++;
            } else {
                rooms--;
            }

            result = max(result, rooms);
        }

        return result;
    }
};
