//inserting element in an array

#include<iostream>
using namespace std;
int main(){
    int arr[6]={10,20,30,50,60};
    int length=5;
    int index= 4, val=40;
    int i=length;
    while(i>=index){
        arr[i]=arr[i-1];
        i--;
    }
    arr[index-1]=val;
    length=length+1;
    for(int i=0;i<length;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;


    return 0;
}