#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b,x=0;
    cin>>a>>b;
    for(int i=1;;i++){
        if(a>b) break;
        a*=3;
        b*=2;
        x=i;
    }
    cout<<x<<endl;
    return 0;
}