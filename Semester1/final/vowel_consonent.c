#include<stdio.h>
int main() {
    char a[20];
    int v = 0;
    int c = 0;
    printf("Enter a string: ");
    gets(a);
    for (int i = 0; i < 20 && a[i] != '\0'; i++) {
        if (a[i] == 'a' || a[i] == 'e' || a[i] == 'i' || a[i] == 'o' || a[i] == 'u' ||
            a[i] == 'A' || a[i] == 'E' || a[i] == 'I' || a[i] == 'O' || a[i] == 'U') {
            v++;
        } else {
            c++;
        }
    }
    printf("The number of vowels is %d\n", v);
    printf("The number of consonants is %d\n", c);
    return 0;
}