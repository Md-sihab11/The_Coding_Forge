class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int, int> mpp;  // value -> index

        for (int i = 0; i < nums.size(); i++) {
            int current = nums[i];
            int moreNeed = target - current;

            if (mpp.find(moreNeed) != mpp.end()) {
                return {mpp[moreNeed], i};  // Found the pair
            }

            mpp[current] = i;  // Store current number with its index
        }

        return {-1, -1}; // If not found (won't happen in valid input)
    }
};
