#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        bool arranged=false;
        for(int i=0;i<s.size()-1;i++){
            if(s[i]!=s[i+1]){
                swap(s[i],s[i+1]);
                arranged=true;
                break;
            }
        }
        if(arranged){
            cout<<"YES"<<endl;
            cout<<s<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}