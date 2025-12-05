#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s,str;
    getline(cin,s);
    
    for(int i=0;i<s.length();i++){
    if(s[i]!='{' && s[i]!=' ' && s[i]!=',' && s[i]!='}'){
        str+=s[i];
        }
    }
    unordered_set<char>uniq;
    for(char c:str){
        if(uniq.find(c)==uniq.end()){
            uniq.insert(c);
        }
    }
    cout<<uniq.size()<<endl;
    return 0;
}