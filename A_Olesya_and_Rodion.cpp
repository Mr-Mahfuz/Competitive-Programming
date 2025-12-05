#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,t;
    cin>>n>>t;
    if(t>9){
        if(n>1) cout<<t-1;
        else cout<<-1;
    }
    else cout<<t;
    while(--n>0){
        cout<<0;
    }
    return 0;
}