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
Sample Output:
Text:    ABABDABACDABABCABAB
Pattern: ABAB
Pattern found at index 0
Pattern found at index 10
Pattern found at index 15
*/
