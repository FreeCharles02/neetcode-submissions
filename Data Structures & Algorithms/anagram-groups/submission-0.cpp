#include <unordered_map>
#include <map>
#include <string>

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> groupedAnagrams;
        map<vector<int>, vector<string>> anaMap;
         
        for (int i = 0; i < strs.size(); i++) {
            vector<int> alphaVector(26,0);
            for (int j = 0; j < strs[i].length(); j++) {
                alphaVector[strs[i][j] - 'a']++;
            }
            anaMap[alphaVector].push_back(strs[i]); 
        }

        for (const auto& entry : anaMap) {
            groupedAnagrams.push_back(entry.second);
        }

        return groupedAnagrams;
    }

};
