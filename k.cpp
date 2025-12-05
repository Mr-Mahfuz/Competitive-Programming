#include<bits/stdc++.h>
#define int long long
using namespace std;
int32_t main(){
    int a,b,c,d;cin>>a>>b>>c>>d;
    if(a==0 && b==0 && c==0 && d==0){
        return 0;
    }
    cout<<(abs(a-c)+abs(b-d))<<endl;
    
    
    return 0;
}