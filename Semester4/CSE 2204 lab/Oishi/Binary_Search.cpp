#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,data;
    cout<<"Enter size: ";
    cin>>n;
    int a[n];

    cout<<"Enter sorted array: ";
    for(int i=0; i<n; i++) 
        cin>>a[i];
    
    cout<<"Enter data: ";
    cin>>data;

    int low=0,high=n-1,mid,found=0;
    while(low<=high){
        mid=(low+high)/2;
        if(a[mid]==data){
            found=1;
            break;
        }else if(a[mid]<data)
            low=mid+1;
        else
            high=mid-1;
    }

    if(found)
        cout<<"Found at index "<<mid<<endl;
    else
        cout<<"Not found\n";
    return 0;
}
