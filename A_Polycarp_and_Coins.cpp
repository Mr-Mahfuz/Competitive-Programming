#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        cout<<((n)-2*((n+1)/3))<<" "<<((n+1)/3)<<endl;
    }
    return 0;
}