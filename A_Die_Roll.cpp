#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,b;
    cin>>a>>b;
    if(a==b){
        cout<<1<<"/"<<1<<endl;
        return 0;
    }
    int m=max(a,b)-1;
    int n=6;
    int div=1;
    for(int i=1;i<=m && i<=n;i++){
        if(m%i==0 && n%i==0){
            div=i;
        }
    }
    int x=m/div;
    int y=n/div;
    if(x==0){
        cout<<0<<"/"<<1<<endl;
        return 0;
    }
    cout<<x<<"/"<<y<<endl;
    return 0;
}