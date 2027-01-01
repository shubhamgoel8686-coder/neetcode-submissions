class Solution {
public:
    vector<vector<int> > dp;

    bool valid(int balance, int index, string s) {
        if(index == s.size()) {
            return balance == 0;
        }

        if(balance < 0)
            return false;

        if(dp[index][balance] != -1) {
            return dp[index][balance];
        }

        bool res = false;

        if(s[index] == '(') 
            res |= valid(balance + 1, index + 1, s);
        else if(s[index] == ')')
            res |= valid(balance - 1, index + 1, s);
        else {
            res |= valid(balance, index + 1, s);
            res |= valid(balance - 1, index + 1, s);
            res |= valid(balance + 1, index + 1, s);
        }

        dp[index][balance] = res;
        return res;
    }

    bool checkValidString(string s) {
        dp.resize(s.size(), vector<int>(s.size(), -1));
        return valid(0,0,s);
    }
};
