#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int arr[n];
        int sum=0;
        int op=0;
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        for(int i=0;i<n;i++){
            sum+=arr[i];
        }
        int r=sum%3;
        if(r==0){
            op=0;
        }
        if(r==1){
            for(int i=0;i<n;i++){
                
            }
        }
        cout<<op<<endl;
        
    }
}