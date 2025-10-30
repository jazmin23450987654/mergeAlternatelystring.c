#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char* mergeAlternately(char* word1, char* word2) {
    int len1 = strlen(word1);
    int len2 = strlen(word2);
    int totalLen = len1 + len2;

    // Allocate memory for the merged string (+1 for '\0')
    char* result = (char*)malloc((totalLen + 1) * sizeof(char));
    int i = 0, j = 0, k = 0;

    // Merge alternately
    while (i < len1 && j < len2) {
        result[k++] = word1[i++];
        result[k++] = word2[j++];
    }

    // Append remaining characters
    while (i < len1)
        result[k++] = word1[i++];
    while (j < len2)
        result[k++] = word2[j++];

    result[k] = '\0'; // Null terminate
    return result;
}

int main() {
    char word1[100], word2[100];

    printf("Enter first word: ");
    scanf("%99s", word1);  // read up to 99 characters (avoid overflow)

    printf("Enter second word: ");
    scanf("%99s", word2);

    char* merged = mergeAlternately(word1, word2);
    printf("\nMerged string: %s\n", merged);

    free(merged); // free memory
    return 0;
}
