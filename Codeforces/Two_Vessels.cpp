#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--){
        double a,b,c;
        cin>>a>>b>>c;
        cout<<ceil(fabs(((a+b)/2)-b)/c)<<endl;
    }
    return 0;
}