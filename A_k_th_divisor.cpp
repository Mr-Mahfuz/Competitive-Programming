#include<bits/stdc++.h>
using namespace std;
int main(){
    long long int n,k;cin>>n>>k;
    vector<int>v;
    for(long long int i=1;i<=n;i++){
        if(n%i==0)v.push_back(i);
        if(v.size()>k)break;
    }
    if(v[k]>0) cout<<v[k];
    else cout<<-1<<endl;

}