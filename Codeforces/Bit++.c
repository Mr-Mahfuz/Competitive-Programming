#include<stdio.h>
int main(){
    int n;
    int X=0;
    char s[4];
    scanf("%d",&n);

    for (int i=0;i<n;i++){
        scanf("%s",s);
        if((s[0]=='+' && s[1]=='+' && s[2]=='X') || (s[0]=='X' && s[1]=='+' && s[2]=='+')){
            X++;
        }
        else if((s[0]=='-' && s[1]=='-' && s[2]=='X') || (s[0]=='X' && s[1]=='-' && s[2]=='-')){
            X--;
        }
    }
    printf("%d",X);

}