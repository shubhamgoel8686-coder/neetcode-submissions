class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size() <=1) {
            return nums.size();
        }

        unordered_set<int> hash;
        int mi = INT_MAX;
        int ma = INT_MIN;
        int result = INT_MIN;

        for(int i=0; i<nums.size(); i++) {
            hash.insert(nums[i]);
        }

        for(int i=0; i<nums.size(); i++) {
            if(!hash.contains(nums[i] - 1)) {
                int j = nums[i];
                int count = 0;

                while(hash.contains(j)) {
                    j++;
                    count++;
                }

                result = max(result, count);
            }
        }

        return result;
    }
};
