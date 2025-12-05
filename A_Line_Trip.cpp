#include<bits/stdc++.h>
using namespace std;
int main(){
#define int long long int
    int t;
    cin>>t;
    while(t--){
        int n,x;cin>>n>>x;
        vector<int>a;
        int mx=0;
        a.push_back(0);

        int b;
        for(int i=1;i<=n;i++){
            cin>>b;
            a.push_back(b);
        }
        a.push_back(x);

        for(int i=0;i<n+1;i++){
            if(i==n)mx=max(mx,2*(a[i+1]-a[i]));
            else mx=max(mx,a[i+1]-a[i]);
            
        }
        cout<<mx<<endl;
    }
    return 0;
}


// if(mx<a[0]) mx=a[0];
            // if(mx<a[i+1]-a[i]) mx=a[i+1]-a[i];
            // if(mx<2*(x-a[n-1])) mx=2*(x-a[n-1]);