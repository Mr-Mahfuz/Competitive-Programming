#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s="hello";
    string str;
    cin>>str;
    int ind=0;
    for(int i=0;i<str.size();i++){
        if(str[i]==s[ind]){
            ind++;
        }
    }
    if(ind==5) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;

    return 0;
}