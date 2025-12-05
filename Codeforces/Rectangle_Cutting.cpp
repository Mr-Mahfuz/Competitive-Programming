#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t,a,b,c;
    cin>>t;
    for(int i=0;i<t;i++){
        cin>>a>>b;
        c=min(a,b);
        if((a==1 && a==b)||(a%2!=0 && b%2!=0)||((a%2!=0 || b%2!=0)&&(a/2==b||b/2==a))||c%2 != 0){
            cout<<"NO"<<endl;
        }
        else{
            cout<<"YES"<<endl;
        }
    }
    return 0;
}