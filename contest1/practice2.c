#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    while(t--){
        int n,k;
        scanf("%d %d",&n,&k);
        int b[n];
        for(int i=0;i<n;i++){
            scanf("%d",&b[i]);
        }
        int product=1;
        for(int i=0;i<n;i++){
            product *=b[i];
        }
        if(product==2023){
            printf("YES\n");
            for(int i=0;i<k;i++){
                printf("1 ");
            }
            printf("\n");
        }
        else{
            printf("NO\n");
        }
    }
    return 0;
}
