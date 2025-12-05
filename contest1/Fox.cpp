#include<bits/stdc++.h>
using namespace std;
int main(){
    int t; cin >> t;
    while(t--){
        int a,b,c;cin>>a>>b>>c;
        int s=(a+b+c)/2;
        int A=sqrt(s*(s-a)*(s-b)*(s-c));
        int l=(4*A*A)/(s*(s-a)*(s-b)*(s-c));
        cout<<l<<endl;
    }
    return 0;
}