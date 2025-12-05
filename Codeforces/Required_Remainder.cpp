#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int x,y,n,k;
        cin>>x>>y>>n;
        k=n-(n-y)%x;
        cout<<k<<endl;
    }
    return 0;
}