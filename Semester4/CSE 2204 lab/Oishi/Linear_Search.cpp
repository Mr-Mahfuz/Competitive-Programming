#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cout<<"array size: ";  cin>>n;
    cout<<"array: ";
    int a[n];

    for(int i=0; i<n; i++){
        cin>>a[i];
    }

    int data,found=0;
    cout<<"input an array element: ";
    cin>>data;

    for(int i=0; i<n; i++){
        if(a[i]==data){
            cout<<"data found in index "<<i<<endl;
            break; 
        } 
        found++;
    }
    if(found==n) cout<<"data not found"<<endl;
    return 0;
}