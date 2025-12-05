#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,k;
    cin>>n>>k;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int x=0;
    for(int i=0;i<n;i++){
        if(arr[i]==0) break;
        if(arr[i]>=arr[k-1]) x++;
    }
    cout<<x<<endl;

    return 0;
}