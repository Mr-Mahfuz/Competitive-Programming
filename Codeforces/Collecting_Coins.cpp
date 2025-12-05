#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int a,b,c,n;
        cin>>a>>b>>c>>n;
        int m=a+b+c+n;
        if(m%3==0 && m/3>=max(a,max(b,c)) ) cout<<"YES"<<endl;
        else cout<<"NO"<<endl; 
    } 
    return 0;
}