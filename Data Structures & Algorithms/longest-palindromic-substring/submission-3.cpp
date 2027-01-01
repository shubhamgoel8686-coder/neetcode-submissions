class Solution {
public:
    string result;

    void palindrome(string s, int index1, int index2) {
        while(index1 >= 0 && index2 < s.size() && s[index1] == s[index2]) {
            index1--;
            index2++;
        }

        int length = index2 - index1 - 1;

        if(length > result.size()) {
            result = s.substr(index1 + 1, length);
        }
    }

    string longestPalindrome(string s) {
        for(int i=0; i<s.size(); i++) {
            palindrome(s, i, i);
            palindrome(s, i, i+1);
        }

        return result;
    }
};
