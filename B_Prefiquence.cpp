#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        string a,b;
        cin>>a>>b;
        int k=0;
        int i=0,j=0;
        while(i<n&&j<m){
            if(a[i]==b[j]){
                i++;
                k++;
            }
            j++;
        }
        cout<<k<<endl;
    }
    return 0;
}