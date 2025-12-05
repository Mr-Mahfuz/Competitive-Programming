#include<stdio.h>
int main()
{
    int xi,yi,zi,t;
    int tx=0,ty=0,tz=0;
    scanf("%d",&t);

    for(int i=0;i<t;i++){
        scanf("%d %d %d",&xi,&yi,&zi);
        tx+=xi;
        ty+=yi;
        tz+=zi;
    }
    if(tx==0 && ty==0 && tz==0){
        printf("YES\n");
    }
    else{
        printf("NO\n");
    }
    return 0;
}