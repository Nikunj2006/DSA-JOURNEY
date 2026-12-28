
class Solution {
public:
    int minLights(vector<int>& lights) {
            int n = lights.size();

                    vector<int> diff(n + 1, 0);

                            // Mark coverage of existing bulbs
                                    for (int i = 0; i < n; i++) {
                                                if (lights[i] > 0) {
                                                                int l = max(0, i - lights[i]);
                                                                                int r = min(n - 1, i + lights[i]);

                                                                                                diff[l]++;
                                                                                                                diff[r + 1]--;
                                                                                                                            }
                                                                                                                                    }

                                                                                                                                            int ans = 0;
                                                                                                                                                    int coverage = 0;
                                                                                                                                                            int extraRight = -1;

                                                                                                                                                                    for (int i = 0; i < n; i++) {
                                                                                                                                                                                coverage += diff[i];

                                                                                                                                                                                            // Already covered by an existing or additional bulb
                                                                                                                                                                                                        if (coverage > 0 || i <= extraRight) {
                                                                                                                                                                                                                        continue;
                                                                                                                                                                                                                                    }

                                                                                                                                                                                                                                                // Place additional bulb at i + 1, if possible
                                                                                                                                                                                                                                                            int pos = min(n - 1, i + 1);

                                                                                                                                                                                                                                                                        ans++;
                                                                                                                                                                                                                                                                                    extraRight = pos + 1;
                                                                                                                                                                                                                                                                                            }

                                                                                                                                                                                                                                                                                                    return ans;
                                                                                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                                                                                        };
                                                                                                                                                                                                                                                                                                        