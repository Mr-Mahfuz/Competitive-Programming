#include<bits/stdc++.h>
#define int long long
using namespace std;
int32_t main(){
    int t; cin >> t;
    while(t--){
        int n;cin>>n;
        string s;cin>>s;

        while(!s.empty()){
            if(s.front() == s.back()){
                cout<<s.size()<<endl;
                break;
            }
            else{
                s.erase(s.begin());
                s.erase(s.end()-1);
            }
        }
        if(s.empty())cout<<0<<endl;
    }
    return 0;
}