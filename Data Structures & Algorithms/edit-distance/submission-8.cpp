class Solution {
public:
    int minDistance(string word1, string word2) {
        if(word1.size() < word2.size()) {
            swap(word1, word2);
        }

        vector<int> dp(word2.size() + 1, 0);

        for(int i=word1.size(); i>=0; i--) {
            int prev = 0;
            for(int j=word2.size(); j>=0; j--) {
                int temp = dp[j];
                if(i == word1.size()) {
                    dp[j] = word2.size() - j;
                } else if(j == word2.size()) {
                    dp[j] = word1.size() - i;
                } else {
                    if(word1[i] == word2[j]) {
                        dp[j] = prev;
                    } else {
                        dp[j] = 1 + min(dp[j+1], min(prev, dp[j]));
                    }
                }

                prev = temp;
            }
        }

        return dp[0];
    }
};
