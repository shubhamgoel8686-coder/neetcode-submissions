class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int size = piles.size();
        int ma = INT_MIN;
        int ans = INT_MAX;

        for(int i=0; i<size; i++) {
            ma = max(piles[i], ma);
        }

        int left = 1;
        int right = ma;

        while(left<=right) {
            int mid = left + (right - left)/2;
            long long int result = 0;

            for(int i=0; i<size; i++) {
                result += piles[i] / mid;

                if(piles[i] % mid != 0)
                    result++;
            }

            if(result <= h) {
                ans = min(ans, mid);
                right = mid - 1;
            } else if(result > h) {
                left = mid + 1;
            }
        }

        return ans;
    }
};
