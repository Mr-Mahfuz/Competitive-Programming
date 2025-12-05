#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin>>t;
	while(t--){
		int a,b,c;
		cin>>a>>b>>c;
		if(a<abs(c-b)+c) cout<<1<<endl;
        else if (abs(c-b)+c<a) cout<<2<<endl;
        else cout<<3<<endl;
	}
}