#include<bits/stdc++.h>
using namespace std;
int main(){
#define int long long int
    int t;
    cin>>t;
    while(t--){
        int n,m;cin>>n>>m;
        string x;cin>>x;
        string s;cin>>s;
        int f=0,fl=0;

        for(int i=0;i<10;i++){
            if(x.find(s)!=string::npos){
                f=i;
                fl=1;
                break;
            }
            x+=x;

        }
        if(fl==1)cout<<f<<endl;
        else cout<<-1<<endl;
        
    }
    return 0;
}