#include<bits/stdc++.h>
#define int long long
using namespace std;
int32_t main(){
    int t; cin >> t;
    while(t--){
        int n;cin>>n;
        int a[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        cout<<1+(2*(n-1))<<endl;
        cout<<a[0]<<" ";
        for(int i=1;i<n;i++){
            cout<<a[i]-1<<" "<<a[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}