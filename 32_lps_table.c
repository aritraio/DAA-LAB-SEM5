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
Sample Output:
Pattern:   A B A B C A B A B 
LPS Table: 0 0 1 2 0 1 2 3 4 
*/
