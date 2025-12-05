#include<bits/stdc++.h>
#define int long long
using namespace std;
int32_t main(){
    string s;cin>>s;
    int cl=0;
	for(int i=1;i<s.size();i++){ 
		if(s[i]>='a' && s[i]<='z'){ 
            cl=1;
        }
    }
	if(cl==0)
	for(int i=0;i<s.size();i++){
		if(s[i]>='a' && s[i]<='z'){
            s[i]-=32;
        }
		else s[i]+=32;
	}
	cout<<s;
    
    
    return 0;
}