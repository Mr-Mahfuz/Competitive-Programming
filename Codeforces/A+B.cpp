#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int x=(int(s[0]+'0'))+(int(s[2]+'0'));
        cout<<x-192<<endl;
    }
    return 0;
}