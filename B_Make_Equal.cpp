#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int a[n];
	    int s=0;
	    for(int i=0;i<n;i++){
		    cin>>a[i];
		    s+=a[i];
	    }
            int x=0;
	    for(int i=0;i<n;i++){
		    x+=a[i]-s/n;
		    if(x<0) break;
	    }
	    if(x<0) cout<<"NO"<<endl;
	    else cout<<"YES"<<endl;
    }
}