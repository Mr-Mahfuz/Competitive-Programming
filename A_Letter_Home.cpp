#include<bits/stdc++.h>
using namespace std;
int main(){
#define int long long int
    int t;
    cin>>t;
    while(t--){
        int n,s;cin>>n>>s;
        int a[n];

        int mn=INT_MAX;
        int mx=INT_MIN;
        for(int i=0;i<n;i++){
            cin>>a[i];
            if(a[i]<mn)mn=a[i];
            if(a[i]>mx)mx=a[i];
        }
        int d1=abs(mn-s);
        int d2=abs(mx-s);

        cout<<abs(mx-mn)+min(abs(s-mn),abs(s-mx))<<endl;
    }
    return 0;
}