#include<bits/stdc++.h>
using namespace std;
int main(){
#define int long long int
    int t;
    cin>>t;
    while(t--){
        int n,k;cin>>n>>k;
        int a[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        int flag=0;
        for(int i=0;i<n-1;i++){
            if(a[i]>a[i+1]){
                flag=1;
                break;
            }
        }
        if(flag==0)cout<<"YES"<<endl;
        else{
            if(k>1)cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }

    }
    return 0;
}