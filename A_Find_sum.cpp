#include<bits/stdc++.h>
#define int long long
using namespace std;
int32_t main(){
    int n;cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int q,sum=0;cin>>q;

    for(int i=0;i<q;i++){
        int a,b;cin>>a>>b;
        for(int j=a;j<=b;j++){
            sum+=arr[j];
        }
        cout<<sum<<endl;
        sum=0;
        
    }
    
    
    
    return 0;
}