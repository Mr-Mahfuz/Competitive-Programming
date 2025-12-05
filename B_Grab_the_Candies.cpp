#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        int m=0,b=0;
        sort(arr.begin(),arr.end());
        for(int i=n-1;i>=0;i--){
            if(arr[i]%2==0){ 
                m+=arr[i];
            }
            else b+=arr[i];
        }
        if(b<m) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}