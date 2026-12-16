#include <map>

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int>resultVector;
        unordered_map<int, int>numsMap;
    
        
        for (int i = 0; i < nums.size(); i++) {
            numsMap[nums[i]] = i;
        }

        for (int i = 0; i < nums.size(); i++) {
          int difference = target - nums[i];
            if (numsMap.count(difference) && numsMap[difference] != i) {
              return {i, numsMap[difference]};
            }
        }

        return {};
    }
};
