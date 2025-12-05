#include<bits/stdc++.h>
#define int long long
using namespace std;
int32_t main(){
    int n,m;cin>>n>>m;
    int a[m];
    for(int i=0;i<m;i++){
        cin>>a[i];
    }
    sort(a,a+m);
    int mi=1000;
    for(int i=0;i<m-3;i++){
        if(mi>(abs(a[i]-a[i+3]))){
            mi=abs(a[i]-a[i+3]);
        }
    }
    cout<<mi<<endl;

    
    
    return 0;
}