#include<stdio.h>
int main()
{
    int row;
    int t=0;
    scanf("%d",&row);
    int mat[row][3];

    for(int i=0;i<row;i++){
        for(int j=0;j<3;j++){
            scanf("%d",&mat[i][j]);
            t+=mat[i][j];
        }
    }
    if(t==0)
    {
        printf("YES\n");
    }
    else{
        printf("NO\n");
    }
    return 0;
}