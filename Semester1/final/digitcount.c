#include <stdio.h>
int isDigit(char ch) {
    return (ch >= '0' && ch <= '9');
}
int main() {
    char str[100];
    int digits = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    for (int i = 0; str[i] != '\0'; i++) {
        if (isDigit(str[i])) {
            digits++;
        }
    }
    printf("Number of digits: %d\n", digits);
    return 0;
}
