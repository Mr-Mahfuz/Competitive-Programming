#include<bits/stdc++.h>
using namespace std;
int t,a[5];
int main(){
	cin>>t;
	while(t--){
		int n;
        cin>>n;
        string s;
        cin>>s;
        sort(s.begin(),s.end());
        char c=s[s.size()-1];
        cout<<(static_cast<int>(c)-96)<<endl;
	}
}