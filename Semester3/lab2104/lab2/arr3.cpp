//finding largest and second largest element of an array
#include<iostream>
using namespace std;

int main(){
    int n;cin>>n;
    int arr[n];
    
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int first=arr[0], second=arr[1];
    if(first<second){
        int a=second;
        second=first;
        first=a; 
    }
    
    for(int i=0;i<n;i++){
        if(arr[i]>first){
            second=first, first=arr[i];
        }
    }
    cout<<"Second Largest: "<<second<<endl;
    cout<<"largest: "<<first<<endl;

    return 0;
    
}