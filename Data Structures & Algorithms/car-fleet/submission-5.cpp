class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, int> > v;

        for(int i=0; i<position.size(); i++) {
            v.push_back({position[i], speed[i]});
        }

        sort(v.begin(), v.end());
        reverse(v.begin(), v.end());

        int result = 0;
        unordered_set<int> s;

        for(int i=0; i<v.size(); i++) {
            if(s.contains(i)) continue;

            s.insert(i);
            double hrs = (double)(target - v[i].first) / v[i].second;
            result++;
            
            for(int j=i+1; j<v.size(); j++) {
                double h = (double)(target - v[j].first) / v[j].second;
                // cout << h<<endl;

                if(h <= hrs) {
                    s.insert(j);
                }
            }
        }


        return result;
    }
};
