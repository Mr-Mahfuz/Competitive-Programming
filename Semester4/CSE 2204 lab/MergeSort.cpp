#include <bits/stdc++.h>
using namespace std;
void merge(int arr[],int lb,int mid,int ub){
    int n1=mid-lb+1;
    int n2=ub-mid;
    int L[n1],R[n2];
    for(int i=0;i<n1;i++)L[i]=arr[lb+i];
    for(int i=0;i<n2;i++)R[i]=arr[mid+1+i];
    int i=0,j=0,k=lb;
    while(i<n1&&j<n2){
        if(L[i]<=R[j]){
            arr[k]=L[i];
            i++;
        }else{
            arr[k]=R[j];
            j++;
        }
        k++;
    }
    while(i<n1){
        arr[k]=L[i];
        i++;
        k++;
    }
    while(j<n2){
        arr[k]=R[j];
        j++;
        k++;
    }
}
void mergeSort(int arr[],int lb,int ub){
    if(lb<ub){
        int mid=floor((lb+ub)/2);
        mergeSort(arr,lb,mid);
        mergeSort(arr,mid+1,ub);
        merge(arr,lb,mid,ub);
    }
}
int main(){
    int n;
    cout<<"Enter the number of elements: ";
    cin>>n;
    int arr[n];
    cout<<"Enter "<<n<<" elements: ";
    for(int i=0;i<n;i++)cin>>arr[i];
    mergeSort(arr,0,n-1);
    cout<<"Sorted array: ";
    for(int i=0;i<n;i++)cout<<arr[i]<<" ";
    cout<<endl;
    return 0;
}