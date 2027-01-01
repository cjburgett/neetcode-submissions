class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        set<int> duplicates;

        for (auto num: nums) {
            if (duplicates.contains(num)){
                return true;
            } else {
                duplicates.insert(num);
            }
        }
        return false;
        
    }
};