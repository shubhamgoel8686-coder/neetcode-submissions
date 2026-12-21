class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, int> > v;

        for(int i=0; i<position.size(); i++) {
            v.push_back({position[i], speed[i]});
        }

        sort(v.rbegin(), v.rend());
        int result = 1;
        double prevTime = (double)(target - v[0].first) / v[0].second;

        for(int i=1; i<v.size(); i++) {
            double currTime = (double)(target - v[i].first) / v[i].second;

            if(currTime > prevTime) {
                prevTime = currTime;
                result++;
            }
        }

        return result;
    }
};
