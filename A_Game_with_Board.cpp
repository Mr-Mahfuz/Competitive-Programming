#include<bits/stdc++.h>
using namespace std;
int t;
string s="314159265358979323846264338327";
int main(){
	cin>>t;
	while(t--){
		int n;
        cin>>n;
        if(n<5) cout<<"Bob"<<endl;
        else cout<<"Alice"<<endl;
	}
    return 0;
}