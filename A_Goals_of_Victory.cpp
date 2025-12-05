#include<bits/stdc++.h>
#define int long long
using namespace std;
int32_t main(){
    int t; cin >> t;
    while(t--){
        int n;cin>>n;
        int a[n-1];
        int sum=0;
        for(int i=0;i<n-1;i++){
            cin>>a[i];
            sum+=a[i];
        }
        cout<<(-1)*sum<<endl;
        
    }
    return 0;
}