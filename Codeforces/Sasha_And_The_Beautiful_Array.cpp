#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int l=0;l<t;l++)
    {
        int arraylen,total=0;
        cin>>arraylen;
        int arr[arraylen];
        for(int i=0;i<arraylen;i++){
            cin>>arr[i];
        }
        sort(arr,arr+arraylen);
        for(int i=0;i<arraylen-1;i++){
            total+=(arr[i+1]-arr[i]);
        }
        cout<<total<<endl;
    }
    return 0;
}