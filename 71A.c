#include <stdio.h>
#include <string.h>

int main() {
    int n;
    char word[101];

    // Input the number of words
    scanf("%d", &n);

    // Iterate through each word
    for (int i = 0; i < n; i++) {
        // Input the word
        scanf("%s", word);

        int len = strlen(word);

        // Check if the word is too long
        if (len > 10) {
            // Print abbreviation
            printf("%c%d%c\n", word[0], len - 2, word[len - 1]);
        } else {
            // Print the word as it is
            printf("%s\n", word);
        }
    }

    return 0;
}
