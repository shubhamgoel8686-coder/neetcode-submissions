class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> hash;
        hash.resize(256, -1);
        int result = INT_MIN;
        int j = 0, i = 0;

        for(; i<s.size(); i++) {
            // cout << j << " " << i << " " << hash[s[i]]<< " " << result<<endl;
            if(hash[s[i]] == -1) {
                hash[s[i]] = i; 
            } else {
                result = max(result, i-j);
                int l = hash[s[i]] + 1;
                for(int k = j; k<=hash[s[i]]; k++) {
                    hash[s[k]] = -1;
                }

                j = l;
                hash[s[i]] = i;
            }

            //  cout << j << " " << i << " " << hash[s[i]]<< " " << result<<endl;
        }

        result = max(result, i-j);
        return result;
    }
};
