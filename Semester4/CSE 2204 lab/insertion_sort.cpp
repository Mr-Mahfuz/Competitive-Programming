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
        for(int i=1;i<n; i++) {
            int key=a[i];
            int j=i-1;
            while (j>=0&&key<a[j]){
                a[j + 1]=a[j];
                --j;
                count++;
            }
            a[j+1] = key;
        }
        cout<<"time complexity Count is: "<<count<<endl;
    }
}