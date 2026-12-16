#include <map>

class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        if (nums.size() < 2) {
            return false;
        }

        unordered_map<int,int>arrayInts;
        for (int i = 0; i < nums.size(); i++) {
            arrayInts[nums[i]]++;
        }

        cout << arrayInts.size() << endl;
        cout << nums.size() << endl;

        return arrayInts.size() < nums.size();
    }
};