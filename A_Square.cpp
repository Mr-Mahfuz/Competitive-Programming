#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int a,b,c,d;
        cin>>a>>d>>b>>d>>c>>d>>d>>d;
        if(b!=a){
            cout<<(a-b)*(a-b)<<endl;
        }
        else{
            cout<<(a-c)*(a-c)<<endl;
        }
    }
    return 0;
}
