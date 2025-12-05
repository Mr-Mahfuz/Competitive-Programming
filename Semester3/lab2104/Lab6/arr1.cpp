//sorting an array using bubble sort

#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the array size: "<<endl;
    cin>>n;
    int arr[n];
    cout<<"Enter the elements of the array: "<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    
    int x=0;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                x=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=x;
            }
        }
        
    }
    cout<<"Sorted Array: ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}