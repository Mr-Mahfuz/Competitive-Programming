#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    string s;
    cin>>s;
    transform(s.begin(),s.end(),s.begin(), ::tolower);
    sort(s.begin(),s.end());
    string str;
    unordered_set<char>pan;
    for(char ch: s){
        if(pan.find(ch)==pan.end()){
            str+=ch;
            pan.insert(ch);
        }
    }
    if(str=="abcdefghijklmnopqrstuvwxyz") cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
    return 0;
}