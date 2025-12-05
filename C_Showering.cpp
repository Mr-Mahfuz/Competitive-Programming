#include<bits/stdc++.h>
#define int long long
using namespace std;
int32_t main(){
    int t; cin >> t;
    while(t--){
        int n,s,m;cin>>n>>s>>m;
        vector<int>arr(2*n+1);

        arr[0]=0;
        for(int i=1;i<2*n+1;i++){
            cin>>arr[i];
        }
        if(arr.back() != m){
            arr.push_back(m);
            n+=1;
        }

        int flag=0;
        for(int i=1;i<arr.size();i++){
            if(i%2!=0){
                if(arr[i]-arr[i-1]>=s) {flag=1;}
            }
            
        }
        if(flag==1) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
        
    }
    return 0;
}