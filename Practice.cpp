#include<bits/stdc++.h>
using namespace std;
 
int main(){
	int test;
	cin >> test;
	while(test--){
	int n;
	cin >> n;
	int a[n];
	int sum=0;
	for(int i=0;i<n;i++){
		cin >> a[i];
		sum+=a[i];
	}
    int ans=0;
	for(int i=0;i<n;i++){
		ans+=a[i]-sum/n;
		if(ans < 0) break;
	}
	if(ans < 0 ) cout << "No" << endl;
	else cout << "yes" << endl;
}
}