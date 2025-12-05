#include <bits/stdc++.h>
#define int long long
using namespace std;

int32_t main(){
    int t,c=1;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<pair<int,int>>arr(n);

        for(int i=0;i<n;i++) {
            cin>>arr[i].first;
            arr[i].second=i;
        }
        sort(arr.begin(),arr.end());
        vector<bool>vi(n,false);
        int sw=0;
        for (int i=0;i<n;i++){
            if(vi[i] || arr[i].second==i)continue;
            int cs=0,j=i;
            while(!vi[j]){
                vi[j]=true;
                j=arr[j].second;
                cs++;
            }
            if(cs>1){
                sw+=(cs-1);
            }
        }
        cout<<"Case "<<c<<": "<<sw<<endl;
        c++;
    }
    return 0;
}