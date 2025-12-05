#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;cin>>t;
    while(t--){
        long long int n,k,tot=0;cin>>n>>k;
        for(long long int i=n;k>=0;i--){
            tot+=pow(i,i);
            k--;
        }
        tot=tot-1;
        if(tot%2==0) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    
    }
}