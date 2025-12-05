#include<bits/stdc++.h>
using namespace std;
int main(){
#define int long long int
    int t;
    cin>>t;
    while(t--){
        int a,x,y;cin>>a>>x>>y;
        if(abs(a-x)==abs(a-y))cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }
    return 0;
}