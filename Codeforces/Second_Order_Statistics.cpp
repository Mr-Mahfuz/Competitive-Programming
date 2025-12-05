#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    if(n==1){
        cout<<"NO"<<endl;
        return 0;
    }
    sort(arr,arr+n);
    bool found=false;
    for(int i=0;i<n;i++){
        if(arr[0]!=arr[i]){
            cout<<arr[i]<<endl;
            found=true;
            break;
        }
    }
    if(!found) cout<<"NO"<<endl;
    return 0;
}