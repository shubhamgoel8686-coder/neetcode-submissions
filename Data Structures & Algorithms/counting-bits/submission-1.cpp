class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> result;
        int dp[256] = {0};

        for(int i=1; i<256; i++) {
            dp[i] = (i&1) + dp[i/2];
        }

        // cout << n << endl;

        for(int i=0; i<=n; i++) {
            int res = 0;
            int k = i;
            while(k>0) {
                res += dp[k & 255];
                k=k>>8;
            }

            // cout << i << endl;
            result.push_back(res);
        }

        return result;
    }
};
