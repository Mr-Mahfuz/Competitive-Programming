#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;cin>>n;
    int arr[n*2];
    for(int i=0;i<n*2;i++){
        cin>>arr[i];
    }
    vector<int>v1;
    vector<int>v2;
    for(int i=0;i<n*2;i++){
        if(i%2==0) v1.push_back(arr[i]);
        else v2.push_back(arr[i]);
    }
    int tot=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(v1[i]==v2[j]) tot++;
        }
    }
    cout<<tot<<endl;
}