class Solution {
public:
    int numDecodings(string s) {
        int a = 1;
        int b = 1;

        if(s[0] == '0') return 0;

        for(int i=1; i<s.size(); i++) {
            int second = (s[i-1] - '0')*10 + s[i] - '0';
            int result = 0;

            if(s[i] == '0' && (s[i-1] > '2' || s[i-1] == '0')) {
                return 0;
            }

            if(s[i] > '0' && s[i] <= '9') {
                result += b;
            }

            if(second >= 10 && second <= 26) {
                result+=a;
            }

            a = b;
            b = result;
        }

        return b;
    }
};
