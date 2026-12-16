#include <map>
using namespace std;
class Solution {
public:
    bool isAnagram(string s, string t) {
        bool isAna = true;

        if (s.length() != t.length()) {
           return false;
        } 
        
        unordered_map<char,int>stringOneHash;
        unordered_map<char,int>stringTwoHash;

        for (int i = 0; i < s.length(); i++) {
                stringOneHash[s[i]]++;
                stringTwoHash[t[i]]++;
        }

      return stringOneHash == stringTwoHash; 
    }
};
