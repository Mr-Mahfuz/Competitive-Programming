#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int bmax=-1;
        for(int i=1;i<=n;i++){
            int a,b;
            cin>>a>>b;
            
            if(a<=10){
                if(b>bmax){
                    bmax=i;
                }
            }
            else continue;
        }
        cout<<bmax<<endl;
    }
    return 0;
}