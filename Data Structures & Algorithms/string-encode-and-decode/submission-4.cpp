#include <string>
class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded_string;
        if (strs.empty()) return "";
        for (int i = 0; i < strs.size(); i++) {
            encoded_string += std::to_string(strs[i].length());
            encoded_string += "#";
            for (auto c : strs[i]) {
             encoded_string += c; 
            }  
        }
        return encoded_string;
    }

    vector<string> decode(string s) {
    vector<string> decoded;
    size_t i = 0;

    while (i < s.size()) {
        size_t delimiter = s.find('#', i);
        size_t len = stoul(s.substr(i, delimiter - i));

        i = delimiter + 1;
        decoded.push_back(s.substr(i, len));
        i += len;
    }

    return decoded;
   
    }

};


