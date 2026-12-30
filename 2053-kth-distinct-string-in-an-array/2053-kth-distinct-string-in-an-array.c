#include <string.h>

char* kthDistinct(char** arr, int arrSize, int k) {
    int freq[arrSize];

        // Count frequency of each string
            for (int i = 0; i < arrSize; i++) {
                    freq[i] = 0;
                            for (int j = 0; j < arrSize; j++) {
                                        if (strcmp(arr[i], arr[j]) == 0) {
                                                        freq[i]++;
                                                                    }
                                                                            }
                                                                                }

                                                                                    // Find kth distinct string
                                                                                        int count = 0;
                                                                                            for (int i = 0; i < arrSize; i++) {
                                                                                                    if (freq[i] == 1) {
                                                                                                                count++;
                                                                                                                            if (count == k) {
                                                                                                                                            return arr[i];
                                                                                                                                                        }
                                                                                                                                                                }
                                                                                                                                                                    }

                                                                                                                                                                        return "";
                                                                                                                                                                        }