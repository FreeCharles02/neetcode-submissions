#include <map>
using namespace std;
class Solution {
public:
    bool isAnagram(string s, string t) {
        bool isAna = true;
        if (s.length() != t.length()) {
           return false;
        } 
        
        map<char,int>stringOneHash;
        map<char,int>stringTwoHash;

        for (int i = 0; i < s.length(); i++) {
            if (stringOneHash[s[i]] != 0) {
                stringOneHash[s[i]]++;
            } else {
                stringOneHash[s[i]] = 1;
            }

            if (stringTwoHash[t[i]] != 0) {
               stringTwoHash[t[i]]++;
            } else {
                stringTwoHash[t[i]] = 1;
            }
        }

        for (int i = 0; i < s.length(); i++) {
            if (stringOneHash[s[i]] != stringTwoHash[s[i]]) {
                isAna = false;
                break;
            }
        }

        return isAna;
    }
};
