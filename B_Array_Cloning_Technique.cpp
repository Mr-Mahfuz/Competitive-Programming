#include<bits/stdc++.h>
using namespace std;
#define int long long int

int maxi(int a[],int n){
    unordered_map<int,int>f;
    int c=0;
    for(int i=0;i<n;i++){
        f[a[i]]++;
        c=max(c,f[a[i]]);
    }
    return c;
}

int32_t main(){

    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        int a[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        int c=maxi(a,n);
        int ans=n-c;
        while(c<n){
            ans++;
            c*=2;
        }
        cout<<ans<<endl;
    }
    return 0;
}