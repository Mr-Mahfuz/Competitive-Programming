#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main() {
    int t;
    cin>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        int x=a+(2*b);
        int y=x/2;
        if(x%2!=0){
            cout<<"NO"<<endl;
        } 
        else{
            bool found=false;
            for(int i=0;i<=a;i++) {
                for(int j=0;j<=b;j++){
                    if(i+(2*j)==y){
                        cout<<"YES"<<endl;
                        found=true;
                        break;
                    }
                }
                if(found)break;
            }
            if(!found)cout<<"NO"<<endl;
        }
    }
    return 0;
}
