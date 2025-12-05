#include<bits/stdc++.h>
using namespace std;
int main() {
    string s,str;
    cin>>s;
    unordered_set<char>pan;
    for(char ch: s){
        if(pan.find(ch)==pan.end()){
            str+=ch;
            pan.insert(ch);
        }
    }
    int x=str.size();
    if (x%2 != 0) {
        cout<<"IGNORE HIM!"<<endl;
    } else {
        cout<<"CHAT WITH HER!"<<endl;
    }
    return 0;
}