#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int x,y,k;
        cin>>x>>y>>k;
        int mx=(x+k-1)/k;
        int my=(y+k-1)/k;
        int n=mx+my;
        cout<<n<<endl;
    }
    return 0;
}