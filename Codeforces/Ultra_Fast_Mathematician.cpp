#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s1,s2;
    cin>>s1;
    cin>>s2;
    string str(s1.size(),'0');
    for(int i=0;i<s1.size();i++){
        if(s1[i]==s2[i]){
            str[i]='0';
        }
        else if(s1[i]!=s2[i]){
            str[i]='1';
        }
    }
    cout<<str<<endl;
    return 0;
}