#include <unordered_map>

class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        if (nums.empty() == true) {
            return false;
        }

        unordered_map<int, int> frequencyHash;
        for (int i = 0; i < nums.size(); i++) {
            if (frequencyHash[nums[i]] != 0) {
                return true;
            }

            frequencyHash[nums[i]] = 1;
        }

        return false;

    }
};