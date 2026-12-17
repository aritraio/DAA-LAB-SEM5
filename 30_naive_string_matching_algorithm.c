/* Q30. Naive String Matching Algorithm */
#include <stdio.h>
#include <string.h>

void naiveStringMatch(const char text[], const char pattern[]) {
    int n = (int)strlen(text);
    int m = (int)strlen(pattern);
    int found = 0;

    for (int i = 0; i <= n - m; i++) {
        int j = 0;
        while (j < m && text[i + j] == pattern[j]) {
            j++;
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
    const char text[] = "ABABDABACDABABCABAB";
    const char pattern[] = "ABAB";

    printf("Text:    %s\n", text);
    printf("Pattern: %s\n", pattern);
    naiveStringMatch(text, pattern);
    return 0;
}

/*
Algorithm (Naive String Matching Algorithm):
1. Let n = length(text), m = length(pattern).
2. For shift i = 0 to n - m:
   a. Set j = 0.
   b. While j < m and text[i + j] == pattern[j], increment j.
   c. If j == m, pattern is found at index i.
3. If no match found, report "Pattern not found."
Time Complexity: Best O(n), Worst O(m * n), Space Complexity: O(1).

Diagram (Pattern Sliding Over Text):
  Index: 0 1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18
  Text:  A B A B D A B A C D  A  B  A  B  C  A  B  A  B
  i=0:   A B A B                                           (Match at 0)
  i=10:                       A  B  A  B                   (Match at 10)
  i=15:                                      A  B  A  B    (Match at 15)

Sample Output:
Text:    ABABDABACDABABCABAB
Pattern: ABAB
Pattern found at index 0
Pattern found at index 10
Pattern found at index 15
*/
