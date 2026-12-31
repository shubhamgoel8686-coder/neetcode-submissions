class Solution {
public:
    string multiply(string num1, string num2) {
        if(num1.size() > num2.size()) {
            swap(num1, num2);
        }

        if(num1 == "0" || num2 == "0")
            return "0";

        string result = "";
        int index = 0;
        int carry = 0;
        int sumCarry = 0;

        for(int i=num1.size() - 1; i>=0; i--) {
            carry = 0;
            sumCarry = 0;
            for(int j=num2.size() - 1, index2 = 0; j>=0; j--, index2++) {
                int mul = carry + (num1[i] - '0') * (num2[j] - '0');
                int digit = mul % 10;
                carry = mul / 10;

                if(index == 0) {
                    result = to_string(digit) + result; 
                } else {
                    int resultIndex = result.size() - index - 1 - index2;

                    if(resultIndex >= 0) {
                        int sum = sumCarry + (result[resultIndex] - '0') + digit;
                        int sumDigit = sum % 10;
                        sumCarry = sum / 10;
                        result[resultIndex] = sumDigit + '0';
                    } else {
                        int sum = sumCarry + digit;
                        int sumDigit = sum % 10;
                        sumCarry = sum / 10;
                        result = to_string(sumDigit) + result; 
                    }
                }
            }

            int newCarry = sumCarry + carry;

            while(newCarry > 0) {
                int sumDigit = newCarry % 10;
                newCarry = newCarry / 10;
                result = to_string(sumDigit) + result; 
            }

            index++;
            // cout << result << endl;
        }

        return result;
    }
};
