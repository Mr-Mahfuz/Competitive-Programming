#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long t;
    cin>>t;
    while(t--){
        long long a,b,c;
        cin>>a>>b>>c;
        long long n=abs(a-b)*2;
        if(n<a||n<b||n<c) cout<<-1<<endl;
        else cout<<(((n/2)+c-1)%n)+1<<endl;
    }
}