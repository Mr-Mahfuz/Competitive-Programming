#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        string str;
        for(int i=0;i<s.size();i+=2){
            str+=s[i];
        }
        cout<<str<<s[s.length()-1]<<endl;
    }
    return 0;
}