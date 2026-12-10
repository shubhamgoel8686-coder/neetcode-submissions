class Solution {
public:
    int maxProfit(vector<int>& prices) {
        stack<int> s;
        int result = 0;
        int mi = prices[0];

        for(int i=0; i<prices.size(); i++) {
            result = max(result, prices[i] - mi);
            mi = min(mi, prices[i]);
        }

        return result;
    }
};
