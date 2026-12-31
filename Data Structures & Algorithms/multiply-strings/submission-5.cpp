class Solution {
public:
    string multiply(string num1, string num2) {
        
        if(num1=="0" || num2=="0")
            return "0";
        int n1 = num1.size();
        int n2 = num2.size();

    if(n1>n2){
        swap(num1,num2);
        swap(n1,n2);
    }
    
    string res=""; 
    int index=0,carry=0,digit=0;
    int itr=0, rowCarry=0,num=0;
    int rem=0;
        for(int i=n1-1;i>=0;i--){

            int c = num1[i]-'0';
            itr=0;
            carry=0;
            rowCarry=0;
            rem=0;
            for(int j = n2-1;j>=0;j--){
                digit = c * (num2[j]-'0') + carry;
                rem = digit % 10;
                carry = digit / 10;

                if(index==0){
                    res = to_string(rem) + res;
                } else {
                    int idx = res.size()-1-index-itr;
                    
                    if(idx>=0){
                        int a = res[idx]-'0' + rem + rowCarry;
                        rowCarry = a/10;
                        num = a % 10;
                        res[idx] = num + '0';
                    } else {
                        int a = (rem + rowCarry)%10;
                        rowCarry = (rem + rowCarry)/10;
                        res = to_string(a) + res;
                    }
                }
                itr++;
            }

            int newCarry = rowCarry + carry;
            while(newCarry > 0) {
                 res = to_string(newCarry%10) + res;
                 newCarry = newCarry/10;
            }

            index++;
        }

        return res;
    
    }
};