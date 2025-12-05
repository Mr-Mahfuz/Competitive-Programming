#include<bits/stdc++.h>
#define int long long
using namespace std;
int32_t main(){
    int t; cin >> t;
    while(t--){
        int n;cin>>n;
        int c=1;
        while(n>=4){
            n/=4;
            c*=2;
        }
        cout<<c<<endl;
        
    }
    return 0;
}