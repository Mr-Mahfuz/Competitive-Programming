//Finding an array element using binary search(Descending order)

#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the size of the Array: "<<endl;
    cin>>n;
    int arr[n];
    cout<<"Enter the elements of the array: "<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"Enter the element you want to find: "<<endl;
    int item;
    cin>>item;
    int l,r,mid;

    l=0;
    r=n-1;
    while(l<=r){
        mid=(l+r)/2;

        if(item==arr[mid]){
            cout<<"The item is found at position: "<<mid+1<<endl;
            return 0;
        }
        else if(item<arr[mid]){
           l=mid+1;
        }
        else r=mid-1;
    }
    

    return 0;

}