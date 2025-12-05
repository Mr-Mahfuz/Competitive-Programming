#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    long long ans=0,sum=0,n;
	cin>>n>>s;
	for(int i=0;i<n;i++){
		if(s[i]=='0')ans++;
		else sum++;
	}
	cout<<abs(sum-ans);
    return 0;
}