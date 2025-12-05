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
}
for(j=0;j<n;j++)
{
cout<<A[j]<<B[j];
}
int x= sizeof(A)/sizeof(A[0]);
    
}
return 0 ;
}