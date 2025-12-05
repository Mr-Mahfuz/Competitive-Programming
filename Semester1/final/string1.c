#include <stdio.h>
int main() {
    char line[100];
    int charCount = 0, wordCount = 0;
    printf("Enter a line of text: ");
    fgets(line, sizeof(line), stdin);
    for (int i = 0; line[i] != '\0'; i++) {
        if (line[i] != ' ') {
            charCount++;
        }
        if ((line[i] != ' ' && line[i + 1] == ' ') || (line[i] != ' ' && line[i + 1] == '\0')) {
            wordCount++;
        }
    }
    printf("Number of characters (excluding spaces): %d\n", charCount);
    printf("Number of words: %d\n", wordCount);
    return 0;
}
