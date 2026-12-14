class Solution {
public:
    bool alphaNumeric(char ch) {
        return (ch >= 'a' && ch <='z') || (ch >= 'A' && ch <= 'Z') || (ch >= '0' && ch <= '9');
    }

    bool isPalindrome(string s) {
        int left = 0;
        int right = s.size() - 1;

        while(left < right) {
            cout << "Left " << s[left] << " " << "Right " << s[right]<<endl;
            if(!alphaNumeric(s[left])) {
                left++;
                continue;
            }

            if(!alphaNumeric(s[right])) {
                right--;
                continue;
            }

            if(tolower(s[left]) != tolower(s[right])) {
                return false;
            }

            left++;
            right--;
        }

        return true;
    }
};
