/*Bismillahir Rahmanir Rahim*/
/*double century+1 :p*/

#include<bits/stdc++.h>
#define int long long
using namespace std;
int32_t main(){
    int t; cin >> t;
    while(t--){
        int n,k;cin>>n>>k;
        if(n%2==0||n%k==0||(k%2==n%2 && n>=k)){
            cout<<"YES"<<endl;
        }
        else cout<<"NO"<<endl;
    }
    return 0;
}