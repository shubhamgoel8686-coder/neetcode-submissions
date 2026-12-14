class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int> hash;

        while(1) {
            int sum = 0;

            while(n != 0) {
                int digit = n%10;
                sum+= digit*digit;
                n=n/10;
            }

            n = sum;

            if(sum == 1)
                return true;

            if(hash.contains(sum)) 
                return false;

            hash.insert(sum);
        }
    }
};
