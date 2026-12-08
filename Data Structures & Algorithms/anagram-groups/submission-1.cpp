class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int numberOfStrings = strs.size();
        unordered_map<string, vector<string> > mp;
        vector<vector<string>> result;

        for(auto str: strs) {
            string mapping = "";
            int a[26] = {0};
            for(char ch: str) {
                a[ch - 'a']++;
            }

            for(int i=0; i<26; i++) {
                mapping+= i+'a';
                mapping+= to_string(a[i]);
            }

            mp[mapping].push_back(str);
        }

        for(auto &m: mp) {
            result.push_back(m.second);
        }

        return result;
    }
};
