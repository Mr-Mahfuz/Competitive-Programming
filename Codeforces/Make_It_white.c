#include<stdio.h>
#include<string.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int i=0;i<t;i++){
        int n;
        scanf("%d",&n);
        char strip[n+1];
        scanf("%s",strip);
        int first=-1,last=-1;
        for(int j=0;j<n;j++){
            if(strip[j]=='B'){
                first=j;
                break;
            }
        }
        for(int k=n-1;k>=0;k--){
            if(strip[k]=='B'){
                last=k;
                break;
            }
        }
        printf("%d\n",(last-first)+1);
    }
   

    return 0;
}