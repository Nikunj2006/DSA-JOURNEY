
class Solution {
public:
    int flipLights(int n, int presses) {
            n = min(n, 6);

                    int initial = (1 << n) - 1;

                            vector<int> buttons(4, 0);

                                    // Button 1: Flip all bulbs
                                            buttons[0] = initial;

                                                    // Button 2: Flip even-indexed bulbs (1-based)
                                                            for (int i = 1; i < n; i += 2) {
                                                                        buttons[1] |= (1 << i);
                                                                                }

                                                                                        // Button 3: Flip odd-indexed bulbs (1-based)
                                                                                                for (int i = 0; i < n; i += 2) {
                                                                                                            buttons[2] |= (1 << i);
                                                                                                                    }

                                                                                                                            // Button 4: Flip positions 1, 4, 7, ...
                                                                                                                                    for (int i = 0; i < n; i += 3) {
                                                                                                                                                buttons[3] |= (1 << i);
                                                                                                                                                        }

                                                                                                                                                                unordered_set<int> states;
                                                                                                                                                                        states.insert(initial);

                                                                                                                                                                                for (int p = 0; p < presses; p++) {
                                                                                                                                                                                            unordered_set<int> next;

                                                                                                                                                                                                        for (int state : states) {
                                                                                                                                                                                                                        for (int mask : buttons) {
                                                                                                                                                                                                                                            next.insert(state ^ mask);
                                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                                                        }

                                                                                                                                                                                                                                                                                    states = next;
                                                                                                                                                                                                                                                                                            }

                                                                                                                                                                                                                                                                                                    return states.size();
                                                                                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                                                                                        };
                                                                                                                                                                                                                                                                                                        