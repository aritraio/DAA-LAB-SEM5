/* Q12. Naive String Matching (Brute Force) */
#include <stdio.h>
#include <string.h>

void naiveSearch(const char text[], const char pattern[]) {
    int n = (int)strlen(text);
    int m = (int)strlen(pattern);
    int found = 0;

    for (int i = 0; i <= n - m; i++) {
        int j;
        for (j = 0; j < m; j++) {
            if (text[i + j] != pattern[j]) {
                break;
            }
        }
        if (j == m) {
            printf("Pattern found at index %d\n", i);
            found = 1;
        }
    }
    if (!found) {
        printf("Pattern not found.\n");
    }
}

int main(void) {
    const char text[] = "AABAACAADAABAABA";
    const char pattern[] = "AABA";

    printf("Text:    %s\n", text);
    printf("Pattern: %s\n", pattern);
    naiveSearch(text, pattern);
    return 0;
}

/*
Algorithm (Naive String Matching - Brute Force):
1. Let n = length(text) and m = length(pattern).
2. Slide pattern over text for shift i = 0 to n - m:
   a. Compare pattern[0..m-1] with text[i..i+m-1].
   b. If all m characters match, print "Pattern found at index i".
3. If no shift matches, print "Pattern not found."
Time Complexity: Best O(n), Worst O(m * n), Space Complexity: O(1).

Diagram (Sliding Window):
  Text:    A A B A A C A A D A A B A A B A
           |___|             |___| |___|
  i = 0:   A A B A  (Match!)
  i = 1:     A A B A (Mismatch at j=1)
  ...
  i = 9:                     A A B A  (Match!)
  i = 12:                          A A B A  (Match!)

Sample Output:
Text:    AABAACAADAABAABA
Pattern: AABA
Pattern found at index 0
Pattern found at index 9
Pattern found at index 12
*/
