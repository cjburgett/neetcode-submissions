class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> values;

        for (int i = 0; i < nums.size(); i++) {
            if (values.contains(nums[i])) {
                int first_index = values[nums[i]];
                return {first_index, i};
            } else {
                values[target - nums[i]] = i;
            }
        }
        return {};
    }
};
