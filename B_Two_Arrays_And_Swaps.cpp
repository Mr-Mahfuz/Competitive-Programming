#include<bits/stdc++.h>
#define int long long
using namespace std;
int32_t main(){
    int t; cin >> t;
    while(t--){
        int n,k;cin>>n>>k;
        int a[n],b[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        sort(a,a+n);
        for(int i=0;i<n;i++){
            cin>>b[i];
        }
        sort(b,b+n,greater<int>());
        int sum=0;

        for(int i=0;i<n;i++){
            if(k>0){
                sum+=max(a[i],b[i]);
                k--;
            }
            else sum+=a[i];
            
        }
        cout<<sum<<endl;


        
    }
    return 0;
}