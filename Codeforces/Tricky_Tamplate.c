#include <stdio.h>
char* istemppos(int n,char*a,char*b,char*c)
{
    for(int i=0;i<n;i++){
        if(a[i]==b[i])
        {
            if(c[i]!=a[i])
            {
                return "NO";
            }
        }
        else
        {
            if(c[i]==a[i]||c[i]==b[i])
            {
                return "NO";
            }
        }
    }
    return "YES";
}
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        char a[21],b[21],c[21];
        scanf("%s",a);
        scanf("%s",b);
        scanf("%s",c);
        char* result=istemppos(n,a,b,c);
        printf("%s\n", result);
    }
    return 0;
}