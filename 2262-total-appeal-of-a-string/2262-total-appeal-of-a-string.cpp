
class Solution {
public:
    long long appealSum(string s) {
        vector<int> last(26, -1);

        long long current = 0;
        long long ans = 0;

        for (int i = 0; i < s.size(); i++) {
            int c = s[i] - 'a';

            current += i - last[c];

            last[c] = i;

            ans += current;
        }

        return ans;
    }
};
