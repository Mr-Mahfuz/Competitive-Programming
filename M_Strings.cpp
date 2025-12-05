#include<bits/stdc++.h>
#define int long long
using namespace std;
int32_t main(){
    int T; cin >> T;
    cin.ignore();

    while(T--){
        string s,t;
        getline(cin,s);
        getline(cin,t);

        if(t.empty()){
            cout<<s.size()<<endl;
            continue;
        }

        string rt=t;
        while(rt.size()<s.size()){
            rt+=t;
        }
        rt=rt.substr(0,s.size());

        int cnt=0;
        for(int i=0;i<s.size();i++){
            if(s[i] != rt[i]){
                ++cnt;
            }
        }
        cout<<cnt<<endl;
        

    }
    return 0;
}