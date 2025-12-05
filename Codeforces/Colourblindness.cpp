#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n;
        cin>>n;
        string s1,s2,s3,s4;        
        cin>>s1>>s2;
        for(int i=0;i<s2.size();i++){
            if(s1[i]=='R' ){
                s3+='R';
            }
            else if(s1[i]=='G' || s1[i]=='B'){
                s3+='G';
            }
        }
        for(int i=0;i<s2.size();i++){
            if(s2[i]=='R' ){
                s4+='R';
            }
            else if(s2[i]=='G' || s2[i]=='B'){
                s4+='G';
            }
        }
        if(s3==s4) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
}
int main()
{
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}