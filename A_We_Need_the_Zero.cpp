#include<bits/stdc++.h>
using namespace std;
int main(){
#define int long long int
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        int a[n];
        int sum=0;
        for(int i=0;i<n;i++){
            cin>>a[i];
            sum^=a[i];
        }
        if(n%2==0){
            if(sum==0)cout<<0<<endl;
            else cout<<-1<<endl;
        }
        else cout<<sum<<endl;

    }
    return 0;
}