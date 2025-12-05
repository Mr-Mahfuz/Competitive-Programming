//Finding an element using Linear Search

#include<iostream>
using namespace std;
int main(){
    int arr[6]={5,2,10,6,7,13};
    int s_data=6;
    int n=6;
    int flag=0;
    for(int i=0;i<n;i++){
        if(arr[i]==s_data){
            cout<<"Data found at index: "<<i<<endl;
            flag++;
            break;
        }
    }
    if(flag==0) cout<<"Item not found"<<endl;

    return 0;
}    