#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int j=0;j<t;j++){
    int n;
    int zeros=0;
    cin>>n;
    int rib[n];
    for(int i=0;i<n;i++){
        cin>>rib[i];
    }
    int first1=0,last1=0;
    for(int i=0;i<n;i++){
        if(rib[i]==1){
            first1=i;
            break;
        }
    }
    for(int i=n-1;i>=0;--i){
        if(rib[i]==1){
            last1=i;
            break;
        }
    }
    for(int i=first1;i<last1;i++){
        if(rib[i]==0){
            zeros++;
        }
    }
    cout<<zeros<<endl;
    }
    return 0;
}