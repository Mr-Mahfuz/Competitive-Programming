#include<bits/stdc++.h>
#define int long long
using namespace std;
int32_t main(){
    map<string,int>m;

    int n;cin>>n;
    string s;

    for(int i=0;i<n;i++){
        cin>>s;
        if(m[s]==0){
            cout<<"OK"<<endl;
        }
        else{
            cout<<s<<m[s]<<endl;
        }
        m[s]++;
    }
    
    return 0;
}
