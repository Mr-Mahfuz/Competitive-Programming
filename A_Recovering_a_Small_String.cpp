#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string str="";
        for(int i=3;i>=1;i--){
            int a=min(26,n-i+1);
            str=char(a+'a'-1)+str;
            n-=a;
        }
        cout<<str<<endl;
    }
}