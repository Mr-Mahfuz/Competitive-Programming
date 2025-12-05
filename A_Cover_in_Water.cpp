#include<bits/stdc++.h>
using namespace std;
int main(){
#define int long long int
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        string s;cin>>s;
        vector<string>vs;
        string a="";

        for(int i=0;i<s.length();i++){
            if(s[i]=='.')a+=s[i];
            else{
                if(a!="")vs.push_back(a);
                a="";
            }
        }
        if(a!="")vs.push_back(a);

        int count=0;
        int flag=false;
        for(int i=0;i<vs.size();i++){
            if(vs[i].length()>=3){
                flag=true;
                count=2;
                break;
            }
            else count+=vs[i].length();
        }
        cout<<count<<endl;
    }
    return 0;
}