
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int j = 0;

        for (string &word : words) {
            if (j + word.size() > s.size()) {
                return false;
            }

            if (s.compare(j, word.size(), word) != 0) {
                return false;
            }

            j += word.size();

            if (j == s.size()) {
                return true;
            }
        }

        return false;
    }
};
