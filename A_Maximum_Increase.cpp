#include<bits/stdc++.h>
#define int long long
using namespace std;
int32_t main(){
    int n;cin>>n;
    int c=0,ans=0,sum=0,a;
    for(int i=0;i<n;i++){
        cin>>a;
        if(a>sum)c++;
        else c=1;
        sum=a;
        ans=max(c,ans);
    }
    cout<<ans<<endl;
}