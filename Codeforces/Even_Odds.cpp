// 100 problems done by Mr_Mahfuz //

#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long int n,k;
    cin>>n>>k;
    long long int mid=(n+1)/2;
    long long int res=(k<=mid)?(k*2-1):((k-mid)*2);
    cout<<res<<endl;
    return 0;
}