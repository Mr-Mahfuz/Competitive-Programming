#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t; cin>>t; 
    while(t--)
    { 
        int n; cin>>n;
        int arr[n]; 
        for(int i=0;i<n;i++)
        { 
            cin>>arr[i];
        }
        sort(arr,arr+n);
        bool yes=false;
        for(int i=0;i<n-2;i++)
            {
                if(arr[i]==arr[i+1] && arr[i]==arr[i+2]){
                    cout<<arr[i]<<endl;
                    yes=true;
                    break;
                } 
                
            }
        if(!yes) cout<<-1<<endl;
        }
    return 0;
}