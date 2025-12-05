#include<bits/stdc++.h>
using namespace std;
int main(){
    int l,n;cin>>l>>n;
    bool flag=true;
    for(int i=0;i<n;i++){
        int x,y;cin>>x>>y;
        if(l<x){
            flag=false;
        }
        else{
            l=l+y;
            flag=true;
        }
    }
    if(flag==true)cout<<"YES"<<endl;
    else cout<<"NO"<<endl;

    return 0;
}