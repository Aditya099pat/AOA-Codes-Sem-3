#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void computeLPS(char *pattern, int m, int *lps) {
    int len = 0;
    int i = 1;
    lps[0] = 0;

    while (i < m) {
        if (pattern[i] == pattern[len]) {
            len++;
            lps[i] = len;
            i++;
        } else {
            if (len != 0)
                len = lps[len - 1];
            else {
                lps[i] = 0;
                i++;
            }
        }
    }
}

void KMP(char *text, char *pattern) {
    int n = strlen(text);
    int m = strlen(pattern);
    int *lps = (int *)malloc(m * sizeof(int));
    computeLPS(pattern, m, lps);
    int i = 0, j = 0;
    int found = 0;

    while (i < n) {
        if (text[i] == pattern[j]) {
            i++;
            j++;
        }

        if (j == m) {
            printf("Pattern found at index: %d\n", i - j);
            found = 1;
            j = lps[j - 1];
        } else if (i < n && text[i] != pattern[j]) {
            if (j != 0)
                j = lps[j - 1];
            else
                i++;
        }
    }

    if (!found)
        printf("Pattern not found\n");

    free(lps);
}

int main() {
    char text[1000], pattern[1000];
    printf("Enter text: ");
    scanf("%[^\n]%*c", text);
    printf("Enter pattern: ");
    scanf("%[^\n]%*c", pattern);
    KMP(text, pattern);
    return 0;
}

