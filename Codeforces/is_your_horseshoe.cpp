#include<bits/stdc++.h>
using namespace std;

int main(){
    int n[4];
    int count=0;
    for(int i=0;i<4;i++){
        cin>>n[i];
    }
    for(int i=0;i<3;i++){
        if(n[i]==n[i+1] || n[i]==n[i+2] || n[i]==n[i+3]){
            count++;
        }
    }
    cout<<count<<endl;

    return 0;
}