#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main(){
    int n;cin>>n;
    int arr[n], sum=0;

    for(int i=0;i<n;i++){
        cin>>arr[i];
        sum+=arr[i];
    }
    sort(arr,arr+n,greater<int>());
    int half=sum/2;int x=0;
    for(int i=0;;i++){
        if(x>half){
            cout<<i<<endl;
            break;
        }
        x+=arr[i];

    }
    
    
    return 0;
}