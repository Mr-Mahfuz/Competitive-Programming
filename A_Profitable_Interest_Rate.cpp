#include<bits/stdc++.h>

using namespace std;
int main(){
    
    int t;
    cin>>t;
    while(t--){
        long long int a,b;cin>>a>>b; 
        if(2*a<=b && a<b) cout<<0<<endl;                                                                              
        else if(a>=b || a==b){
            cout<<a<<endl;
            continue;
        }
        else{
            for(long long int i=abs(a-b);i<=a;i++){
                if(a-i >= b-(2*i)){
                    cout<<a-i<<endl;
                    break;
                }
            }
            
        }

    }
    return 0;
}