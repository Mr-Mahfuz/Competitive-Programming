#include<bits/stdc++.h>
using namespace std;
int main(){
#define int long long int
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        int a[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }

        int flag=0;
        for(int i=1;i<n;i++){
            if(a[0]>a[i]) flag=1;
        }
        if(flag==0){
            cout<<"YES"<<endl;
            continue;
        }
        else cout<<"NO"<<endl;


         
    }
    return 0;
}