
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n, 1), right(n, 1);

        // Longest arithmetic subarray ending at i
        for (int i = 1; i < n; i++) {
            if (i >= 2 &&
                nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                left[i] = left[i - 1] + 1;
            } else {
                left[i] = 2;
            }
        }

        // Longest arithmetic subarray starting at i
        for (int i = n - 2; i >= 0; i--) {
            if (i + 2 < n &&
                nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            } else {
                right[i] = 2;
            }
        }

        int ans = 1;

        for (int i = 0; i < n; i++) {
            ans = max(ans, left[i]);
            ans = max(ans, right[i]);

            if (i > 0) {
                ans = max(ans, left[i - 1] + 1);
            }

            if (i < n - 1) {
                ans = max(ans, right[i + 1] + 1);
            }

            // Try connecting both sides through replaced element
            if (i > 0 && i < n - 1) {
                long long diff = nums[i + 1] - nums[i - 1];

                if (diff % 2 == 0) {
                    diff /= 2;

                    int l = 1, r = 1;

                    if (i >= 2 &&
                        nums[i - 1] - nums[i - 2] == diff) {
                        l = left[i - 1];
                    }

                    if (i + 2 < n &&
                        nums[i + 2] - nums[i + 1] == diff) {
                        r = right[i + 1];
                    }

                    ans = max(ans, l + 1 + r);
                }
            }
        }

        return ans;
    }
};
