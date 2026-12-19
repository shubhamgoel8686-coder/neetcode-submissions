class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> result;
        result.push_back(0);

        for(int i=1; i<=n; i++) {
            result.push_back((i&1) + result[i>>1]);
        }

        return result;
    }
};
