#include <iostream>
using namespace std;

int main(){
    int arr[]={5,15,25,40,35,45,55};
    int n=7,k=3;

    for(int j=k; j<n-1; j++) arr[j]=arr[j+1];
    n=n-1;
    for(int j=0; j<n; j++) cout<<arr[j]<<" ";
    return 0;
}
