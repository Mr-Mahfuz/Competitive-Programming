/*Bismillahir Rahmanir Rahim*/
 
#include<bits/stdc++.h>
#define int long long
using namespace std;

bool is_palindrome(string s){
    int l=0;
    int r=s.length()-1;
    while(l<=r){
        if(s[l]!=s[r])return false;
        l++;
        r--;
    }
    return true;
}

int32_t main(){
    int t; cin >> t;
    while(t--){
        int n,k;cin>>n>>k;
        string s;cin>>s;
        map<char,int>f;
        for(char c:s){
            f[c]++;
        }
        int odd=0;
        for(auto i:f){
            if(i.second%2!=0)odd++;
        }
        if(odd>k+1)cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }
    return 0;
}