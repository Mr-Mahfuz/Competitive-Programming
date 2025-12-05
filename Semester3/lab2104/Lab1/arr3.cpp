//write a program to find the average of n numbers using arrays
#include<iostream>
using namespace std;

int main(){
    int n,sum=0;
    cin>>n;
    int arr[n];

    for(int i=0;i<n;i++){
        cin>>arr[i];
        sum+=arr[i];
    }

    cout<<sum/n<<endl;

    return 0;
    
}