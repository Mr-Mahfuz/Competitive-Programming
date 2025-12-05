#include<bits/stdc++.h>
#define int long long
using namespace std;
int32_t main(){
    int t; cin >> t;
    while(t--){
        int n;cin>>n;
        int a[n];
        for(int i=0;i<n;i++)cin>>a[i];
        bool flag=false;
        for(int i=0;i<n-1;i++){
            if(a[i]>a[i+1]) flag=true;
        }
        if(flag){
            cout<<0<<endl;
        }
        else{
            int mn=LONG_LONG_MAX,it=-1;
            for(int i=0;i<n-1;i++){
                if(a[i+1]-a[i]<mn){
                    mn=a[i+1]-a[i];
                    it=i;
                }
            }
            int ans=(a[it+1]-a[it])/2+1;
            cout<<ans<<endl;
        }
        
    }
    return 0;
}