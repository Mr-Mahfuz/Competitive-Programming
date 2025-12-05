#include<bits/stdc++.h>
using namespace std;
int main(){
    int arrays=5;
    while(arrays--){
        int n;cin>>n;
        int count=0;
        int a[n];
        for(int i=0;i<n;i++){
            a[i]=rand();
        }
        for(int i=0;i<n-1;i++){
            for(int j=0;j<n-i-1;j++){
                if(a[j]>a[j+1]){
                    swap(a[j],a[j+1]);
                    count++;
                }
            }
        }
        cout<<"time complexity Count is: "<<count<<endl;
    }
}