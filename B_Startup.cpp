#include<bits/stdc++.h>
#include<algorithm>
#define int long long
using namespace std;
int32_t main(){
    int t;cin>>t;
    while(t--){
        int n,k;cin>>n>>k;
        unordered_map<int,int>mp;
        for(int i=0;i<k;i++){
            int a,b;cin>>a>>b;
            mp[a]+=b;
        }
        int sum=0;
        vector<int>v;
        for(auto &e :mp){
            v.push_back(e.second);
        }
        sort(v.rbegin(),v.rend());
        for(int i=0;i<min(n,(int)v.size());i++){
            sum+=v[i];
        }
        cout<<sum<<endl;
    }
}