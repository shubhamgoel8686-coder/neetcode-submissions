class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> result;
        result.push_back(0);

        for(int i=1; i<=n; i++) {
            result.push_back((i&1) + result[i/2]);
        }

        // for(int i=256; i<=n; i++) {
        //     int res = 0;
        //     int k = i;
        //     while(k>0) {
        //         res += result[k & 255];
        //         k=k>>8;
        //     }

        //     result.push_back(res);
        // }

        return result;
    }
};
