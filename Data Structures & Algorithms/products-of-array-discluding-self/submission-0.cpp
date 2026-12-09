class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int size = nums.size();
        vector<int> suffix(size+1, 1);
        vector<int> prefix(size+1, 1);
        vector<int> result;

        if(size == 0)
            return result;

        for(int i=0; i<size; i++) {
            prefix[i+1] =  static_cast<int>(nums[i] * prefix[i]);
            suffix[size - i - 1] =  static_cast<int>(nums[size - i - 1] * suffix[size - i]); 
        }

        for(int i=0; i<nums.size(); i++) {
            result.push_back(static_cast<int>(prefix[i] * suffix[i+1]));
        }

        return result;
    }
};
