class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int, int>, vector<pair<int,int> >, greater<pair<int, int> > > pq;
        unordered_map<int, int> mp;
        vector<int> result;

        for(int nm: nums) {
            mp[nm]++;
        }

        for(auto el: mp) {
            if(pq.size() == k) {
                if(pq.top().first >= el.second) {
                    continue;
                } else {
                    pq.pop();
                }
            }

            pq.push({el.second, el.first}); 
        }

        while(!pq.empty()) {
            result.push_back(pq.top().second);
            pq.pop();
        }

        return result;
    }
};
