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
Sample Output:
Text:    AABAACAADAABAABA
Pattern: AABA
Pattern found at index 0
Pattern found at index 9
Pattern found at index 12
*/
