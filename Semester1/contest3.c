#include <stdio.h>
int main()
{
int T;
scanf("%d", &T);
while(T--)
{
int n;
scanf("%d",&n);
int com1,com2;
 if (n%2==0)
{
com1=n/2;
com2=n/2;
}
else
{
com1=(n+1)/2;
com2=n/2;
}
printf("%d %d\n",com1,com2);
}
return 0;
}