class Solution {
public:
    int minDistance(string word1, string word2) {
        if(word1.size() < word2.size()) {
            swap(word1, word2);
        }

        vector<int> dp(word2.size() + 1, 0);
        vector<int> dp1(word2.size() + 1, 0);

        for(int i=0; i<=word1.size(); i++) {
            for(int j=0; j<=word2.size(); j++) {
                if(i == 0)
                    dp[j] = j;
                else if(j == 0)
                    dp[j] = i;
                else {
                    if(word1[i-1] == word2[j-1]) {
                        dp[j] = dp1[j-1];
                    } else {
                        dp[j] = 1 + min(dp1[j], min(dp1[j-1], dp[j-1]));
                    }
                }
            }

            dp1= dp;
        }

        return dp[word2.size()];
    }
};
