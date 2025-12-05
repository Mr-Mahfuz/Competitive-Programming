#include<bits/stdc++.h>
#include<set>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[n];
    int maxi=0;
    int sum=0;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        sum+=arr[i];
        if(arr[i]>maxi){
            maxi=arr[i];
        }
    }
    cout<<(n*maxi)-sum<<endl;
    return 0;
    
}