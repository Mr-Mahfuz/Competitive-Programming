#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long int arr[3];
    cin>>arr[0]>>arr[1]>>arr[2];
    sort(arr,arr+3);
    if(arr[0]==arr[1] && arr[0]==arr[2]) {
        cout<<3*arr[0]<<endl;
        return 0;
    }
    if(arr[0]+arr[1]>arr[2]) cout<<arr[0]+arr[1]+arr[2]<<endl;
    else cout<<(2*arr[0])+(2*arr[1])<<endl;
    return 0;
}