#include<stdio.h>
#include<string.h>
void smlex(char*s)
{
    int len = strlen(s);
    for (int i = 0; i < len - 1; ++i) {
        if (s[i] > s[i + 1]) {
            for (int j = i; j < len - 1; ++j) {
                s[j] = s[j + 1];
            }
            break;
        }
    }
}
int main() {
    int t;
    scanf("%d", &t);
    while (t--)
    {
        int n;
        scanf("%d", &n);
        char spell[1001];
        scanf("%s", spell);
        smlex(spell);
        printf("%s\n", spell);
    }
    return 0;
}