#include<bits/stdc++.h>
#define int long long int
using namespace std;
int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        int x=1000;
        unordered_map<int,int>m;
        m[x]=1;
        string s;cin>>s;
        for(int i=0;i<s.length();i++){
            if(s[i]=='<'){
                x--;
                m[x]++;
            }
            else if(s[i]=='>'){
                x++;
                m[x]++;
            }

        }
        cout<<m.size()<<endl;

    }
    return 0;
}