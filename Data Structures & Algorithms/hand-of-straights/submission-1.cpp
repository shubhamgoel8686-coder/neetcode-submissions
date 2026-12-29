class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        int size = hand.size();

        if(size % groupSize != 0)
            return false;

        int h[1001] = {0};
        int groups = size/groupSize;

        map<int, pair<int, int>> mp;

        for(int i=0; i<size; i++) {
            h[hand[i]]++;
        }

        for(int i=0; i<groups; i++) {
            mp[i] = make_pair(0, -1);
        }

        for(int i=0; i<=1000; i++) {
            if(h[i] == 0) continue;
            if(h[i] > mp.size()) return false;

            auto it = mp.begin();

            for(int j=0; j<h[i]; j++) {
                if(it->second.second == -1 || it->second.second == i - 1) {
                    it->second.first++;
                    it->second.second = i;

                    if(it->second.first == groupSize) {
                        it = mp.erase(it);
                    } else {
                        ++it;
                    }
                } else {
                    return false;
                }
            }
        }

        return mp.empty();
    }
};
