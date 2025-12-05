#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[n];
    int max=INT_MIN,maxin=0;
    int min=INT_MAX,minin=0;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        if(max<arr[i]){
            max=arr[i];
            maxin=i+1;
        }
    }
    for(int i=n-1;i>=0;i--){
        if(min>arr[i]){
            min=arr[i];
            minin=i+1;
        }
    }
    if(maxin==minin){
        cout<<0<<endl;
    }
    if(maxin<minin){
        cout<<(n-minin)+(maxin-1) <<endl;
    }
    else if(maxin>minin){
        cout<<(n-minin)+(maxin-1)-1<<endl;
    }

    return 0;
}