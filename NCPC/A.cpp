#include<bits/stdc++.h>
using namespace std;
int main()
{

int t,n,i,j;
cin>>t;
for(i=0;i<t;i++)
{
cin>>n;
int A[n],B[n];
for(j=0;j<n;j++)
{
cin>>A[j]>>B[j];
if( A[j]==B[j] )
{
    count++;
}

}



}

    return 0 ;
}


#include<stdio.h>
int getfirstdayoftheyear(int year) {
    int day = (year * 365 + ((year - 1) / 4) - ((year - 1) / 100) + ((year - 1) / 400)) % 7;
    return day;
}

int main(){
    char *month[]={"January","February", "March","April","May", "June","July","August", "September", "November", "December"};
    int daysInmonth[]={31,28,31,30,31,30,31,31,30,31,30,31};
    int i,j, totalDays ,weekDay=0,scounter=0,year;
    printf("Enter your favorite year:\n");
    scanf("%d", &year);
    printf("\n\n*WELCOME TO %d\n\n", year);
    //check if it is a leap year 
    if((year%4==0&&year%100!=0)||(year%400==0)){
        daysInmonth[1]=29;
    }


// get the first day of the year
weekDay=getfirstdayoftheyear( year );
    for (i=0;i<12;i++){
        printf("\n\n \n--------------%s--------------\n", month[i]);
        printf("\n    Sun   Mon   Tue   Wed   Thu   Fri   Sat\n\n");

        for(scounter=1; scounter<=weekDay; scounter++){
            printf("      ");
       
       
        }
        totalDays=daysInmonth[i];
        for(j=1; j<=totalDays; j++){
            printf("%6d",j);
            weekDay++;
            if(weekDay>6){
                weekDay=0;
                printf("\n");
            }
        }
    }

    return 0;
}