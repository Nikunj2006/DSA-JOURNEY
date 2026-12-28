class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

                vector<bool> visible(n, false);

                        // Mark positions illuminated by existing bulbs
                                for (int i = 0; i < n; i++) {
                                            if (lights[i] > 0) {
                                                            int left = max(0, i - lights[i]);
                                                                            int right = min(n - 1, i + lights[i]);

                                                                                            for (int j = left; j <= right; j++) {
                                                                                                                visible[j] = true;
                                                                                                                                }
                                                                                                                                            }
                                                                                                                                                    }

                                                                                                                                                            int ans = 0;
                                                                                                                                                                    int i = 0;

                                                                                                                                                                            // Cover remaining invisible positions greedily
                                                                                                                                                                                    while (i < n) {
                                                                                                                                                                                                if (visible[i]) {
                                                                                                                                                                                                                i++;
                                                                                                                                                                                                                                continue;
                                                                                                                                                                                                                                            }

                                                                                                                                                                                                                                                        // Place a new bulb as far right as possible
                                                                                                                                                                                                                                                                    int pos = min(n - 1, i + 1);

                                                                                                                                                                                                                                                                                ans++;

                                                                                                                                                                                                                                                                                            // New bulb covers [pos - 1, pos + 1]
                                                                                                                                                                                                                                                                                                        i = pos + 2;
                                                                                                                                                                                                                                                                                                                }

                                                                                                                                                                                                                                                                                                                        return ans;
    }
};