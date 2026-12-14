class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int a = 0;
        int b = cost[0];

        for(int i=2; i<=cost.size(); i++) {
            int c = cost[i-1] + min(b, a);
            a = b;
            b = c;
        }

        return min(a, b);
    }
};
