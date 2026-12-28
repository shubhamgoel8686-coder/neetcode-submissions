class Solution {
public:
    int minDistance(string word1, string word2) {
        if(word1.size() < word2.size()) {
            swap(word1, word2);
        }

        vector<vector<int> > dp(word1.size() + 1, vector<int>(word2.size() + 1, 0));


        for(int i=word1.size(); i>=0; i--) {
            for(int j=word2.size(); j>=0; j--) {
                if(i == word1.size()) {
                    dp[i][j] = word2.size() - j;
                } else if(j == word2.size()) {
                    dp[i][j] = word1.size() - i;
                } else {
                    if(word1[i] == word2[j]) {
                        dp[i][j] = dp[i+1][j+1];
                    } else {
                        dp[i][j] = 1 + min(dp[i][j+1], min(dp[i+1][j+1], dp[i+1][j]));
                    }
                }
            }
        }

        return dp[0][0];
    }
};
