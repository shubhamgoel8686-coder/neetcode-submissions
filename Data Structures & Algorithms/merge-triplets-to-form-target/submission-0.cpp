class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        vector<int> v = {INT_MIN, INT_MIN, INT_MIN};

        for(auto triplet: triplets) {
            if(triplet[0] <= target[0] && triplet[1] <= target[1] && triplet[2] <= target[2]) {
                v[0] = max(v[0], triplet[0]);
                v[1] = max(v[1], triplet[1]);
                v[2] = max(v[2], triplet[2]);
            }

            if(v[0] == target[0] && v[1] == target[1] && v[2] == target[2]) {
                return true;
            }
        }

        return false;
    }
};
