#include<bits/stdc++.h>
using namespace std;
int t;
string s="314159265358979323846264338327";
int main(){
	cin>>t;
	while(t--){
		string str;
        cin>>str;
        int count=0;
        if(str[0]=='3'){
            for(int i=0;i<str.size();i++){
                if(str[i]!=s[i]){
                    count=i+1;
                    break;
                }
                else count=i+1;
            }
            cout<<count<<endl;
        }
        else cout<<0<<endl;
	}
    return 0;
}