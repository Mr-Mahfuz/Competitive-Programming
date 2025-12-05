#include<bits/stdc++.h>
#define int long long
using namespace std;
int32_t main(){
    int n;cin>>n;
    int a[n];

    int odd=0,even=0,indev=0,indod=0;

    for(int i=0;i<n;i++){
        cin>>a[i];
        if(a[i]%2==0){
            even++;
            indev=i;
        }
        else{
            odd++;
            indod=i;
        }
    }
    if(even>1) cout<<indod+1<<endl;
    else cout<<indev+1<<endl;
    
    
    return 0;
}