class Solution {
public:
    string hash(vector<int>& v) {
        string res = "";

        for(int i=0; i<26; i++) {
            if(v[i] > 0) {
                res += (i + 'a');
                res+= to_string(v[i]);
            }
        }

        return res;
    }

    bool checkInclusion(string s1, string s2) {
        if(s1.size() > s2.size()) {
            return false;
        }

        vector<int> v(26, 0);

        for(int i=0; i<s1.size(); i++) {
            v[s1[i] - 'a']++;
        }

        string s = hash(v);

        for(int i=0; i<s2.size(); i++) {
            string res = "";
            vector<int> v1(26, 0);

            for(int j=i; j<s2.size(); j++) {
                res = res + s2[j];
                v1[s2[j] - 'a']++;

                if(v1[s2[j] - 'a'] > v[s2[j] - 'a']) break;
                if(res.size() < s1.size()) continue;
                if(res.size() > s1.size()) break;
                if(hash(v1) == s) return true;
            }
        }

        return false;
    }
};
