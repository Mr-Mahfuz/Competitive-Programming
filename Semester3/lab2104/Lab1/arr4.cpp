//write a program to separate odd and even integers into separate arrays
#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int arr[n];
    int ceven=0,codd=0;

    for(int i=0;i<n;i++){
        cin>>arr[i];
        if(arr[i]%2==0){
            ceven++;
        }
        else codd++;
    }

    int odd[codd],even[ceven];
    int evenIndex=0,oddIndex=0;

    for (int i=0;i<n;i++){
        if(arr[i]%2==0){
            even[evenIndex++]=arr[i];
        }
        else
        {
            odd[oddIndex++]=arr[i];
        }
    }
    

    cout<<"Even integers: ";
    for(int i=0;i<ceven;i++){
        cout<<even[i]<<" ";
    }
    cout<<endl;

    cout<<"Odd integers: ";
    for(int i=0;i<codd;i++){
        cout<<odd[i]<<" ";
    }
    cout<<endl;


    return 0;
    
}