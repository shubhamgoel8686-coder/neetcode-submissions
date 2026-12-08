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
            pq.push({el.second, el.first}); 

            if(pq.size() > k) {
                pq.pop();
            }
        }

        while(!pq.empty()) {
            result.push_back(pq.top().second);
            pq.pop();
        }

        return result;
    }
};
