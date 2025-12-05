#include<bits/stdc++.h>
#define int long long
using namespace std;

int32_t main(){
    int t;cin>>t;
    while(t--){
        int n,m,l,r;
        cin>>n>>m>>l>>r;
        int L=-l;
        int R=r;
        int x=min(m,L);
        int y=m-x;
        int lp=0-x;
        int rp=0+y;
        cout<<lp<<" "<<rp<<endl;
    }
    return 0;
}