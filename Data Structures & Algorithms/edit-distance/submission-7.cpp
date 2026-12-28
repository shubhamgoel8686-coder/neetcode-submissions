class Solution {
public:
    int minDistance(string word1, string word2) {
        if(word1.size() < word2.size()) {
            swap(word1, word2);
        }

        vector<int> dp(word2.size() + 1, 0);
        vector<int> dp1(word2.size() + 1, 0);


        for(int i=word1.size(); i>=0; i--) {
            for(int j=word2.size(); j>=0; j--) {
                if(i == word1.size()) {
                    dp[j] = word2.size() - j;
                } else if(j == word2.size()) {
                    dp[j] = word1.size() - i;
                } else {
                    if(word1[i] == word2[j]) {
                        dp[j] = dp1[j+1];
                    } else {
                        dp[j] = 1 + min(dp[j+1], min(dp1[j+1], dp1[j]));
                    }
                }
            }

            dp1 = dp;
        }

        return dp[0];
    }
};
