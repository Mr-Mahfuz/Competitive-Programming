#include <iostream>
using namespace std;

void quickSort(int a[],int low,int high){

    if(low>=high) return;
    int i=low, j=high, pivot=a[(low+high)/2];
    
    while(i<=j){
        while(a[i]<pivot) i++;
        while(a[j]>pivot) j--;
        if(i<=j) swap(a[i++], a[j--]);
    }
    quickSort(a,low,j);
    quickSort(a,i,high);
}

int main(){
    int n;
    cout<<"Enter size: ";
    cin>>n;
    int a[n];
    cout<<"Enter elements: ";
    for(int i=0; i<n; i++) cin>>a[i];

    quickSort(a,0,n-1);

    cout<<"Sorted array: ";
    for(int i=0; i<n; i++) cout<<a[i]<< " ";
    return 0;
}
