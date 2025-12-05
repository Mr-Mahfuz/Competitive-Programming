#include<bits/stdc++.h>
using namespace std;int main(){int n;cin>>n;int a=0;int count=0;for(int i=0;i<n;i++){int x;cin>>x;if(x!=a){a=x;count++;}}cout<<count<<endl;return 0;}