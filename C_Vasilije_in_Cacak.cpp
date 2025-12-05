/*Bismillahir Rahmanir Rahim*/
 
#include<bits/stdc++.h>
#define int long long
using namespace std;
int32_t main(){
    int t; cin >> t;
    while(t--){
        int n,k,x;cin>>n>>k>>x;
        int sum=0;
        for(int i=k;i>0;i--){
            sum+=n;
            n--;
        }
        if(sum>=x)cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}