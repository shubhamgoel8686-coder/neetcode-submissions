class Solution {
public:
    vector<string> result;

    void dfs(int index, string& digits, vector<string> mp, string res) {
        if(index == digits.size() ) {
            result.push_back(res);
            return;
        }

        for(int i=0; i<mp[digits[index] - '0'].size(); i++) {
            dfs(index + 1, digits, mp, res + mp[digits[index] - '0'][i]);
        }
    }

    vector<string> letterCombinations(string digits) {
        if(digits.size() == 0)
            return {};

        vector<string> mp = {
            "", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"
        };

        dfs(0, digits, mp, "");
        return result;
    }
};
