#include<bits/stdc++.h>
#define int long long
using namespace std;
int32_t main(){
    int t; cin >> t;
    while(t--){
        int n,s=0;cin>>n;
        int a[n];
        int ar[n];

        for (int i = 0; i < n; i++){
            cin>>a[i];
            s+=a[i];
            ar[i]=s;
        }

        bool ch=false;
        
        for (int i = 0; i < n; i++){
            if((ar[i]%2==0 && (ar[n-1]-ar[i])%2==0) || (ar[i]%2!=0 && (ar[n-1]-ar[i])%2!=0)){
                ch=true;
                break;
            }

        }
        if(ch==true) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
        
    }
    return 0;
}