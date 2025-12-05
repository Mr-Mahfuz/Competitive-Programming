#include<bits/stdc++.h>
#define int long long
using namespace std;
int32_t main(){
    int t; cin >> t;
    while(t--){
        int a,b,c;cin>>a>>b>>c;
        if(a>b) cout<<"First"<<endl;
        else if(a<b) cout<<"Second"<<endl;
        else{
            if(c%2==0) cout<<"Second"<<endl;
            else cout<<"First"<<endl;
        }
        

    }
    return 0;
}