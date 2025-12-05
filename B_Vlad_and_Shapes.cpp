#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        long long arr[11];
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        sort(arr,arr+n);
        if(arr[n-1]==arr[n-2]){
            cout<<"SQUARE"<<endl;
        }
        else cout<<"TRIANGLE"<<endl;
    }
    return 0;
}