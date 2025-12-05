#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int x=0,bmax=0;
        for(int i=1;i<=n;i++){
            int a,b;
            cin>>a>>b;
            
            if(a<=10 && b>bmax){
                x=i;
                bmax=b;
            }
        }
        cout<<x<<endl;
    }
    return 0;
}