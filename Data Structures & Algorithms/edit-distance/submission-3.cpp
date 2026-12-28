class Solution {
public:
    int dfs(int index1, int index2, string& word1, string& word2, vector<vector<int > >& dp) {
        if(dp[index1][index2] != -1) {
            return dp[index1][index2];
        }

        if(index1 >= word1.size() || index2 >= word2.size()) {
            dp[index1][index2] = max(word2.size() - index2, word1.size() - index1);
            return dp[index1][index2];
        }

        if(word1[index1] == word2[index2]) {
            dp[index1][index2] = dfs(index1 + 1, index2 + 1, word1, word2, dp);
            return dp[index1][index2];
        }

        dp[index1][index2] = 1 + min(dfs(index1, index2 + 1, word1, word2, dp), min(dfs(index1 + 1, index2, word1, word2, dp), dfs(index1 + 1, index2 + 1, word1, word2, dp)));

        return dp[index1][index2];
    }

    int minDistance(string word1, string word2) {
        vector<vector<int> > dp(word1.size() + 1, vector<int>(word2.size() + 1, -1));
        return dfs(0, 0, word1, word2, dp);
    }
};
