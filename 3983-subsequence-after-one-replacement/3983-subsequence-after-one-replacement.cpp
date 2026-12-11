class Solution {
    public:
        bool canMakeSubsequence(string s, string t) {
                int n = s.size(), m = t.size();
                        if (n > m) return false;
                                
                                        vector<int> pref(n + 1, m + 1);
                                                pref[0] = 0;
                                                        int j = 0;
                                                                for (int i = 0; i < n; ++i) {
                                                                            while (j < m && t[j] != s[i]) ++j;
                                                                                        if (j < m) {
                                                                                                        pref[i + 1] = ++j;
                                                                                                                    } else {
                                                                                                                                    break;
                                                                                                                                                }
                                                                                                                                                        }
                                                                                                                                                                
                                                                                                                                                                        if (pref[n] <= m) return true;
                                                                                                                                                                                
                                                                                                                                                                                        vector<int> suff(n + 1, -1);
                                                                                                                                                                                                suff[n] = m;
                                                                                                                                                                                                        j = m - 1;
                                                                                                                                                                                                                for (int i = n - 1; i >= 0; --i) {
                                                                                                                                                                                                                            while (j >= 0 && t[j] != s[i]) --j;
                                                                                                                                                                                                                                        if (j >= 0) {
                                                                                                                                                                                                                                                        suff[i] = j--;
                                                                                                                                                                                                                                                                    } else {
                                                                                                                                                                                                                                                                                    break;
                                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                                                                                                
                                                                                                                                                                                                                                                                                                                        for (int i = 0; i < n; ++i) {
                                                                                                                                                                                                                                                                                                                                    if (pref[i] < suff[i + 1]) return true;
                                                                                                                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                                                                                                                                    
                                                                                                                                                                                                                                                                                                                                                            return false;
                                                                                                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                                                                                                };

