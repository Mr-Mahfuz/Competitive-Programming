#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;cin>>n;
    int a[n];
    int mx=-1,mn=10000,c=0;
    int m=-1,nn=10000;
    
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(a[i]>mx){
            mx=a[i];
            if(mx>m){
                m=a[i];
                c++;
            }
        }
        if(a[i]<mn){
            mn=a[i];
            if(mn<nn){
                nn=a[i];
                c++;
            }
        }

    }
    cout<<c<<endl;
    

    
    return 0;
}