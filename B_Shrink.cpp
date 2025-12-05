/*Bismillahir Rahmanir Rahim*/
 
#include<bits/stdc++.h>
#define int long long
using namespace std;
int32_t main(){
    int t; cin >> t;
    while(t--){
        int n;cin>>n;
        vector<int>odd,even;
        for(int i=1;i<=n;i++){
            if(i%2==0)even.push_back(i);
            else odd.push_back(i);
        }
        for(auto i:odd){
            cout<<i<<" ";
        }
        for(int i=even.size()-1;i>=0;i--){
            cout<<even[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
