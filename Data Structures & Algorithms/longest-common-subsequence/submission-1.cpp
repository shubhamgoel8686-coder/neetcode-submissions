class Solution {
public:
    vector<vector<int> > dp;

    int lcs(int index1, int index2, string& text1, string& text2) {
        if(index1 >= text1.size() || index2 >= text2.size())
            return 0;

        if(dp[index1][index2] != -1)
            return dp[index1][index2];

        int result = 0;

        if(text1[index1] == text2[index2]) {
            result = 1 + lcs(index1 + 1, index2 + 1, text1, text2);
        } else {
            result = max(lcs(index1+1, index2, text1, text2), lcs(index1, index2 + 1, text1, text2));
        }

        dp[index1][index2] = result;
        return result;
    }

    int longestCommonSubsequence(string text1, string text2) {
        dp.resize(text1.size(), vector<int>(text2.size(), -1));
        return lcs(0, 0, text1, text2);
    }
};
