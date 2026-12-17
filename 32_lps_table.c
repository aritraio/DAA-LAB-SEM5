/* Q32. Construct LPS (Longest Prefix Suffix) Table for a Given Pattern */
#include <stdio.h>
#include <string.h>

void computeLPS(const char pattern[], int m, int lps[]) {
    int len = 0;
    lps[0] = 0;
    int i = 1;

    while (i < m) {
        if (pattern[i] == pattern[len]) {
            len++;
            lps[i] = len;
            i++;
        } else if (len != 0) {
            len = lps[len - 1];
        } else {
            lps[i] = 0;
            i++;
        }
    }
}

int main(void) {
    const char pattern[] = "ABABCABAB";
    int m = (int)strlen(pattern);
    int lps[m];

    computeLPS(pattern, m, lps);

    printf("Pattern:   ");
    for (int i = 0; i < m; i++) {
        printf("%c ", pattern[i]);
    }
    printf("\nLPS Table: ");
    for (int i = 0; i < m; i++) {
        printf("%d ", lps[i]);
    }
    printf("\n");
    return 0;
}

/*
Algorithm (Construct LPS Table for KMP):
1. Initialize lps[0] = 0, len = 0 (length of previous longest prefix suffix), i = 1.
2. While i < m:
   a. If pattern[i] == pattern[len]:
      increment len, set lps[i] = len, increment i.
   b. Else if len != 0:
      set len = lps[len - 1] (do not increment i).
   c. Else:
      set lps[i] = 0, increment i.
Time Complexity: O(m), Space Complexity: O(m).

Diagram (LPS Table for Pattern = "ABABCABAB"):
  Index i:   0   1   2   3   4   5   6   7   8
  Pattern:   A   B   A   B   C   A   B   A   B
  LPS[i]:    0   0   1   2   0   1   2   3   4
             ^       ^   ^       ^---^---^---^
           (no)    "A" "AB"     "A","AB","ABA","ABAB"

Sample Output:
Pattern:   A B A B C A B A B 
LPS Table: 0 0 1 2 0 1 2 3 4 
*/
