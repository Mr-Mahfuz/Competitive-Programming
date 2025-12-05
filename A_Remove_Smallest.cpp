#include<bits/stdc++.h>
#define ll long long int

using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        ll n;
        cin>>n;

        ll arr[n];
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        
        sort(arr,arr+n);

        bool flag=false;
        for(int i=0;i<n-1;i++){
            if(abs(arr[i]-arr[i+1])>1){
                cout<<"NO"<<endl;
                flag=true;
                break;
            }
        }
        if(flag==false) cout<<"YES"<<endl;
    }
    return 0;
}