#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        if(s.find("aba") != string::npos || s.find("bab") != string::npos || (s[0]=='a' && s[1]=='b') || (s[0]=='b' && s[1]=='a') || (s[s.size()-1]=='a' && s[s.size()-2]=='b') || (s[s.size()-1]=='b' && s[s.size()-2]=='a') || s.size()==1){
            cout<<"NO"<<endl;
        }
        else cout<<"YES"<<endl;
    }
    return 0;
}