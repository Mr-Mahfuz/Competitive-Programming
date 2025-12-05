#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    bool found=false;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        if(arr[i]==1) found=true;
    }
    if(!found) cout<<"EASY"<<endl;
    else cout<<"HARD"<<endl;
    return 0;
}