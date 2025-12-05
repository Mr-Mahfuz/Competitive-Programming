#include<bits/stdc++.h>
using namespace std;
int main(){
#define int long long int
    int t;
    cin>>t;
    while(t--){
        string s,s1;cin>>s;
        for(int i=s.size();i>=0;i--){
            if(s[i]=='q')s1+='p';
            if(s[i]=='p')s1+='q';
            if(s[i]=='w')s1+='w';
        }
        cout<<s1<<endl;
    }
    return 0;
}