/* Q31. KMP String Matching Algorithm */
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

void kmpSearch(const char text[], const char pattern[]) {
    int n = (int)strlen(text);
    int m = (int)strlen(pattern);
    int lps[m];
    int found = 0;

    computeLPS(pattern, m, lps);

    int i = 0, j = 0;
    while (i < n) {
        if (pattern[j] == text[i]) {
            i++;
            j++;
        }

        if (j == m) {
            printf("Pattern found at index %d\n", i - j);
            j = lps[j - 1];
            found = 1;
        } else if (i < n && pattern[j] != text[i]) {
            if (j != 0) {
                j = lps[j - 1];
            } else {
                i++;
            }
        }
    }

    if (!found) {
        printf("Pattern not found.\n");
    }
}

int main(void) {
    const char text[] = "ABABDABACDABABCABAB";
    const char pattern[] = "ABABCABAB";

    printf("Text:    %s\n", text);
    printf("Pattern: %s\n", pattern);
    kmpSearch(text, pattern);
    return 0;
}

/*
Sample Output:
Text:    ABABDABACDABABCABAB
Pattern: ABABCABAB
Pattern found at index 10
*/
