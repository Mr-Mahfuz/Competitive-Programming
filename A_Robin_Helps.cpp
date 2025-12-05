#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;cin>>t;
    while(t--){
        int n,k;cin>>n>>k;
        int arr[n];
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        int tot=0,ans=0;
        for(int i=0;i<n;i++){
            if(arr[i]>=k)tot+=arr[i];
            if(tot>0 && arr[i]==0){
                tot=tot-1;
                ans++;
            }
        }
        cout<<ans<<endl;
    }
}