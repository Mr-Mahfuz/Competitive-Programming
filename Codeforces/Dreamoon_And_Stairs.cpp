#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,m;
    cin>>n>>m;
    int a=n/m;
    if(a%m==0){
        cout<<a<<endl;
        return 0;
    }
    int b=(n/m)+1;
    else if(b%2==0){
        cout<<b<<endl;
        return 0;
    }
    return 0;
}