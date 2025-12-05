#include<bits/stdc++.h>
using namespace std;
int main(){
    long long int t,c=1; cin >> t;
    while(t--){
        long long sum=0;
        long long int n,k;cin>>n>>k;
        for(long long int i=0;i<n;i++){
            long long int a,b;cin>>a>>b;
            // if(a==b){
            //     continue;
            // }
            sum+=k/a;
        }
        cout<<"Case "<<c<<": "<<sum<<endl;
        c++;
        
    }
    return 0;
}