class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> numMap;
        for (int num : nums) {
            numMap[num]++;
        }

        vector<vector<int>> buckets(nums.size() + 1);
        for (auto& [num, freq] : numMap) {
            buckets[freq].push_back(num);
        }

        vector<int> result;
        for (int f = buckets.size() - 1; f >= 0 && (int)result.size() < k; f--) {
            for (int num : buckets[f]) {
                result.push_back(num);
                if ((int)result.size() == k) break;
            }
        }
        return result;
    }
};