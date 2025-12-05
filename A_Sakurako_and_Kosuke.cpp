#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,x=0;cin>>n;
        int i;
        for(i=1;x<=n&&x>=-n;i++){
            if(i%2==1)x-=((2*i)-1);
            else x+=((2*i)-1);
        }
        if(i%2==0)cout<<"Sakurako"<<endl;
        else cout<<"Kosuke"<<endl;
    }
    return 0;
}