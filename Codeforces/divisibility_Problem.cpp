#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        int r=a%b;
        int x;
        if(r==0) x=0;
        else x=b-r;
        
        cout<<x<<endl;
    }
    return 0;
}