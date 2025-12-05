#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n;cin>>n;
        string s;cin>>s;
        int a=sqrt(n);
        if(a*a!=n){
            cout<<"NO"<<endl;
            continue;
        }
        bool y=true;
        for(int i=0;i<a;i++){
            if(s[i]!='1' || s[n-a+i]!='1'){
                y=false;
                break;
            }
        }
        for(int i=0;i<a && y;i++){
            if(s[i*a] != '1' || s[(i+1)*a-1] != '1'){
                y=false;
                break;
            }
        }
        for(int i=1;i<a-1 && y;i++){
            for(int j=1;j<a-1;j++){
                if(s[i*a+j] != '0'){
                    y=false;
                    break;
                }
            }
        }
        if(y) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}