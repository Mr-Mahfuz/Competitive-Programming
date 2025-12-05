#include <bits/stdc++.h>
#define ll long long int
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        ll n,m;
        cin>>n>>m;
        string s;
        cin>>s;
        int counts[7]={0};
        for (char ch:s){
            if(ch>='A'&&ch<='G'){
                counts[ch-'A']++;
            }
        }
        int tot=0;
        for (int i=0;i<7;i++){
            if(counts[i]<m){
                tot+=(m-counts[i]);
            }
        }
        cout<<tot<<endl;
    }
    return 0;
}
