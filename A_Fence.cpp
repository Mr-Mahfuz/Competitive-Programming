#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long int n[3];
        cin>>n[0]>>n[1]>>n[2];
        sort(n,n+3);
        cout<<n[2]+1<<endl;
    }
}