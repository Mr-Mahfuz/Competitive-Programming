#include<bits/stdc++.h>
using namespace std;

int cnt=0;

void merge(int a[],int l,int m,int r){
    int i=l,j=m+1,k=0;
    int temp[r-l+1];
    while(i<=m&&j<=r){
        cnt++;
        if(a[i]<=a[j])temp[k++]=a[i++];
        else temp[k++]=a[j++];
    }
    while(i<=m)temp[k++]=a[i++];
    while(j<=r)temp[k++]=a[j++];
    for(int x=0;x<k;x++)a[l+x]=temp[x];
}

void mergeSort(int a[],int l,int r){
    if(l<r){
        int m=(l+r)/2;
        mergeSort(a,l,m);
        mergeSort(a,m+1,r);
        merge(a,l,m,r);
    }
}

int main(){
    int arrays=5;
    while(arrays--){
        int n;cin>>n;
        cnt=0;
        int a[n];
        for(int i=0;i<n;i++){
            a[i]=rand();
        }
        mergeSort(a,0,n-1);
        cout<<"time complexity count is: "<<cnt<<endl;
    }
}
