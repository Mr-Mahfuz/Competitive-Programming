#include<stdio.h>
int main(){

    int n;

    scanf("%d",&n);

    double drink;
    double sum=0;

    for(int i=0;i<n;i++){
        scanf("%lf",&drink);
        sum+=drink;
    }

    double avg=sum/n;

    printf("%lf\n",avg);


    return 0;
}