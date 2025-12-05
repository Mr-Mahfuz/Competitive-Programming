#include<bits/stdc++.h>
#define int long long
using namespace std;
int32_t main(){
    int t; cin >> t;
    while(t--){
        int a,s,d,f;cin>>a>>s>>d>>f;
        if((max(a,s)<d && max(a,s)<f) || (max(d,f)<a && max(d,f)<s)) cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
        
    }
    return 0;
}