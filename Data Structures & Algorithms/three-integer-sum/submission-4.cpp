// this problem was disgusting
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> result; 

        sort(nums.begin(), nums.end());

        for (int i = 0; i < nums.size(); i++) {
            if (i > 0 && nums[i - 1] == nums[i]) { continue;}
            int l = i + 1; 
            int r = nums.size() - 1;
            while (l < r) {
                int addedResult = nums[l] + nums[r] + nums[i];
             if (addedResult < 0) {
                    l++;
                } else if (addedResult > 0) {
                    r--;
                } else {
                    result.push_back({nums[i], nums[l], nums[r]});
                    l++;
                    while (nums[l] == nums[l-1] && l < r) { l++; }
                }
            }
        }

        return result;
    }
};
