#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        string s,sss;cin>>s;
        vector<string>ss;
        
        for(int i=0;i<n;i++){
            string s1=s;
            s1[i]=(s[i]=='0')?'1':'0';
            ss.push_back(s1);
        }
        for(int i=0;i<n;i++){
            sss+=ss[i];

        }
        int cnt=0;
        for(int i=0;i<sss.length();i++){
            if(sss[i]=='1') cnt++;
        }
        cout<<cnt<<endl;
    }
}