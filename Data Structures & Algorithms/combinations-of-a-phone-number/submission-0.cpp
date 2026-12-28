class Solution {
public:
    vector<string> result;

    void dfs(int index, string& digits, unordered_map<int, vector<char> >& mp, string res) {
        if(index == digits.size() ) {
            result.push_back(res);
            return;
        }

        for(int i=0; i<mp[digits[index]].size(); i++) {
            dfs(index + 1, digits, mp, res + mp[digits[index]][i]);
        }
    }

    vector<string> letterCombinations(string digits) {
        if(digits.size() == 0)
            return {};

        unordered_map<int, vector<char> > mp = {
            { '2', { 'a', 'b', 'c'} },
            { '3', { 'd', 'e', 'f'} },
            { '4', { 'g', 'h', 'i'} },
            { '5', { 'j', 'k', 'l'} },
            { '6', { 'm', 'n', 'o'} },
            { '7', { 'p', 'q', 'r' , 's'} },
            { '8', { 't', 'u', 'v'} },
            { '9', { 'w', 'x', 'y', 'z'} }
        };

        dfs(0, digits, mp, "");
        return result;
    }
};
