#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int x;
        cin>>x;
        int last_digit=x%10;
        int digits=0;
        while(x!=0){
            x/=10;
            digits++;
        }
        if(digits==4) cout<<10*last_digit<<endl;
        else if(digits==3) cout<<(10*(last_digit-1)+6)<<endl;
        else if(digits==2) cout<<(10*(last_digit-1)+3)<<endl;
        else if(digits==1) cout<<(10*(last_digit-1)+1)<<endl;
    }
    return 0;
}