#include<bits/stdc++.h>
using namespace std;
int main(){
#define int long long int
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        int a[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        sort(a,a+n);

        bool flag=true;

        vector<int>v1;
        int x=-1;
        for(int i=0;i<n-1;i++){
            if(a[i]!=a[i+1]){
                flag=false;
                x=i;
            }
        }
        if(flag==true){
            cout<<-1<<endl;
            continue;
        }
        cout<<x+1<<" "<<n-x-1<<endl;

        for(int i=0;i<=x;i++){
            cout<<a[i]<<" ";
        }
        cout<<endl;
        for(int i=x+1;i<n;i++){
            cout<<a[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}