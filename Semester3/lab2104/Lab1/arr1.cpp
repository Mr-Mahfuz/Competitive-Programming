//write a program to copy all elements of one array to another
#include<iostream>
using namespace std;

int main(){
    int arr1[10]={1,2,3,4,5,6,7,8,9,10};
    int arr2[10];

    for(int i=0;i<10;i++){
        arr2[i]=arr1[i];

        cout<<arr2[i]<<" ";
    }
    cout<<endl;

    return 0;
}