#include<bits/stdc++.h>
using namespace std;
int main(){
#define int long long int
    int t;
    cin>>t;
    while(t--){
        string ss;cin>>ss;
        int s=stoi(ss);
        int x=sqrt(s);
        if(x*x!=s) cout<<"-1"<<endl;
        else{
            cout<<x<<" "<<0<<endl;
        }
    }
    return 0;
}