
class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        int n = s1.size();
        int m = s2.size();

        vector<vector<unordered_map<int, bool>>> memo(
            n + 1, vector<unordered_map<int, bool>>(m + 1)
        );

        function<bool(int, int, int)> dfs =
        [&](int i, int j, int diff) -> bool {

            if (i == n && j == m) {
                return diff == 0;
            }

            auto &mp = memo[i][j];

            if (mp.count(diff)) {
                return mp[diff];
            }

            bool ans = false;

            // Parse numbers from s1
            if (i < n && isdigit(s1[i])) {
                int num = 0;

                for (int p = i; p < n && isdigit(s1[p]); p++) {
                    num = num * 10 + (s1[p] - '0');

                    if (dfs(p + 1, j, diff + num)) {
                        ans = true;
                        break;
                    }
                }
            }

            // Parse numbers from s2
            if (!ans && j < m && isdigit(s2[j])) {
                int num = 0;

                for (int p = j; p < m && isdigit(s2[p]); p++) {
                    num = num * 10 + (s2[p] - '0');

                    if (dfs(i, p + 1, diff - num)) {
                        ans = true;
                        break;
                    }
                }
            }

            if (!ans) {

                // s1 has extra unmatched characters
                if (diff > 0) {
                    if (j < m && isalpha(s2[j])) {
                        ans = dfs(i, j + 1, diff - 1);
                    }
                }

                // s2 has extra unmatched characters
                else if (diff < 0) {
                    if (i < n && isalpha(s1[i])) {
                        ans = dfs(i + 1, j, diff + 1);
                    }
                }

                // Both sides are aligned
                else {
                    if (i < n && j < m &&
                        isalpha(s1[i]) &&
                        isalpha(s2[j]) &&
                        s1[i] == s2[j]) {

                        ans = dfs(i + 1, j + 1, 0);
                    }
                }
            }

            return mp[diff] = ans;
        };

        return dfs(0, 0, 0);
    }
};
