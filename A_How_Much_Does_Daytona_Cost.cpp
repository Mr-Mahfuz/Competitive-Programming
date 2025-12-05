#include<bits/stdc++.h>
#define int long long
using namespace std;
int32_t main(){
    int t;cin>>t;
    while(t--){
        int n,k;cin>>n>>k;
        int a[n];
        int flag=0;
        for(int i=0;i<n;i++){
            cin>>a[i];
            if(a[i]==k)flag=1;
        }
    
        if(flag==1)cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    
    
    return 0;
}