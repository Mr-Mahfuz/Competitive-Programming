#include<stdio.h>
#include<string.h>
int main()
{
    char str[1000001];
    scanf("%s",str);
    int max=1;
    int now=1;
    for(int i=0;i<strlen(str);i++){
        if(str[i]==str[i-1]){
            now++;
        }
        else{
            if(now>max){
                max=now;
            }
            now=1;
        }
    }
    if(now>max){
        max=now;
    }
    printf("%d\n",max);
    return 0;
}