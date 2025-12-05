#include<bits/stdc++.h>
#define int long long int
using namespace std;

bool sameparity(int x,int y){
    if((x%2==0 && y%2==0)||(x%2!=0 && y%2!=0)) return true;
    else return false;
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
        int ans=0;
        for(int i=0;i<n-1;i++){
            if(sameparity(a[i],a[i+1]))ans++;
        }
        cout<<ans<<endl;
    }
    return 0;
}