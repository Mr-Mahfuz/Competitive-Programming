#include<bits/stdc++.h>
using namespace std;
int main(){
    // int n;cin>>n;
    // int arr[n],a[n];
    // for(int i=0;i<n;i++){
    //     cin>>arr[i];
    //     a[i]=abs(arr[i]);

    // }
    // sort(a,a+n);
    // cout<<a[0]<<endl;
    int n; cin>>n;
    int a[n];
    for(int i=0; i<n-1; i++){
        cin>>a[i];

        cout<<abs(min(a[i],a[i+1]));
        break;
    }
}