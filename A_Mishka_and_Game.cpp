#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int as=0,bs=0;
    while(n--){
        int a,b;
        cin>>a>>b;
        if(a>b) as++;
        else if(a<b) bs++;
    }
    if(as>bs) cout<<"Mishka"<<endl;
    else if(as<bs) cout<<"Chris"<<endl;
    else cout<<"Friendship is magic!^^"<<endl;
    return 0;
}