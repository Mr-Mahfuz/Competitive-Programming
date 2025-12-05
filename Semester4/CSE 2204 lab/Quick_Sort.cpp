#include<bits/stdc++.h>
using namespace std;

int partition(int arr[],int lb,int ub){
    int locvot=arr[lb];
    int i=lb+1;
    
    for(int j=lb+1;j<=ub;j++){
        if(arr[j]<locvot){
            swap(arr[i],arr[j]);
            i++;
        }
    }
    swap(arr[lb],arr[i-1]);
    return i-1;
}

void quickSort(int arr[],int lb,int ub){
    if(lb<ub){
        int loc=partition(arr,lb,ub);
        quickSort(arr,lb,loc-1);
        quickSort(arr,loc+1,ub);
    }
}

int main(){
    int n;
    cout<<"Enter the number of elements: ";
    cin>>n;
    int arr[n];
    cout<<"Enter "<<n<<" elements: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    quickSort(arr,0,n-1);
    cout<<"Sorted array: ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}