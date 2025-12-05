#include<bits/stdc++.h>
using namespace std;
int main()
{
    int siz,move;
    cin>>siz>>move;
    string s;
    cin>>s;
    
    for(int j=0;j<move;j++){
        for(int i=0;i<s.size()-1 ;i++){
                if(s[i]=='B' && s[i+1]=='G'){
                    swap(s[i],s[i+1]);
                    i++;    
                }
        }
    }
    cout<<s<<endl;
return 0;
}