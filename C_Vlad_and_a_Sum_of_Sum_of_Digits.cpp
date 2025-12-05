#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        long long sum=0;
        long long p=1;
        while(n/p>0){
            long long d=(n/p)%10;
            sum+=(n/(p*10))*45*p;
            sum+=((d*(d-1))/2)*p;
            sum+=d*((n%p)+1); 
            p*=10;
        }
        cout<<sum<<endl;
    }
    return 0;
}