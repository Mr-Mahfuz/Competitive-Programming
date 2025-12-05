#include<bits/stdc++.h>
#define int long long
using namespace std;
int32_t main(){
    int t; cin >> t;
    while(t--){
        int n;cin>>n;
        if(n%4!=0) cout<<(n/4)+1<<endl;
        else cout<<n/4<<endl;
        
    }
    return 0;
}