/*Bismillahir Rahmanir Rahim*/
 
#include<bits/stdc++.h>
#define int long long
using namespace std;
int32_t main(){
    int t; cin >> t;
    while(t--){
        int n,x;cin>>n>>x;
        int a[n];
        int chk=0;
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        int cnt=0;
        int c=0;
        for(int i=0;i<n;i++){
            if(a[i]==1) cnt++;
            if(cnt>0)c++;
            if(c>x && a[i]==1){
                chk=1;cout<<"NO"<<endl;
                break;
            }

        }
        if(chk==0)cout<<"YES"<<endl;
        
    }
    return 0;
}