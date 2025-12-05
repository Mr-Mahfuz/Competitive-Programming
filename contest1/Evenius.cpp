#include<bits/stdc++.h>
using namespace std;
int main(){
    int t,c=1; cin >> t;
    while(t--){
        long long int n,p,e=0,o=0,mid=0;
        cin>>n>>p;
        for(long long int i=0;i<n;i++)
        {
                mid=n/2;

            if(p%2!=0)
            {
                
                
                if(   (mid/2)%2!=0){ n=n-mid; o++;}
                else { n=(n-(mid-1));o++;}
            }
            if(p%2==0){
                
                if( (mid/2)%2==0 )
               { e++;
                n=n-mid; }
                else { n=n-(mid-1); e++;} 
               }
                           if(n==3){break;}
                p++;
            }
        else if(e>o){cout<<"Case "<<c<<": Evenius"<<endl;c++;}
            else{cout<<"Case "<<c<<": Oddius"<<endl;c++;}
        cout<<e<<" "<<o<<endl;
    }
    return 0;
}