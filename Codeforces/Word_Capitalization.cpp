#include<bits/stdc++.h>
using namespace std;
void capitalization(string &s){
    s[0]=toupper(s[0]);
}
int main()
{
    string str;
    cin>>str;
    capitalization(str);
    cout<<str<<endl;
    return 0;
}