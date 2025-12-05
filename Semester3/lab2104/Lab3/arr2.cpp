//deleting an element from an array

#include<iostream>
using namespace std;

int main(){
    int arr[6]={10,20,30,40,50,60};
    int length=6;
    int index= 4;
    int i=index;
    while(i<length-1){
        arr[i]=arr[i+1];
        i++;
    }
    
    length=length-1;
    for(int i=0;i<length;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;


    return 0;
}