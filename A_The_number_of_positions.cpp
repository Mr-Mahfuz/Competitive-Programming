#include<bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
    ll n,a,b;
    cin>>n>>a>>b;
    ll x=min(n-a,b+1);
    cout<<x<<endl;

    return 0;
}