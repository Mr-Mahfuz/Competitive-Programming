#include<bits/stdc++.h>
using namespace std;

int main(){
#define int long long int
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        int count=0;
 
        int x=10,y=1;
        for(int i=1;i<=n;){
            count++;
            if(i<10)i++;
            else{
                if(y==10){
                    x*=10;
                    y=1;
                }
                i+=x;
                y++;
 
            }
        }
        cout<<count<<endl;
    }
    return 0;
}