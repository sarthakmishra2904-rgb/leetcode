class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) {
            return false;
        }
        
        multiset<char> charSet;
        
        for (char c : s) {
            charSet.insert(c);
        }
        for (char c : t) {
            auto it = charSet.find(c);

            if (it == charSet.end()) {
                return false;
            }
            charSet.erase(it);
        }
        
        return true;
    }
};
