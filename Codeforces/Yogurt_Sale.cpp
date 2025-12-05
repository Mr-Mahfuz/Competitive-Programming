#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n,a,b;
        cin>>n>>a>>b;
        if(b<2*a && n%2==0){
            cout<<(n*b)/2<<endl;
        }
        else if(b<2*a && n%2!=0){
            cout<<((n/2)*b)+a<<endl;
        }
        else if(b>=2*a){
            cout<<n*a<<endl;
        }
    }
    return 0;
}