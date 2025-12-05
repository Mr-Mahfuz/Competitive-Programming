#include<bits/stdc++.h>
#define int long long
using namespace std;
int32_t main(){
    int t; cin >> t;
    while(t--){
        int n;cin>>n;
        int a[n];
        int negcnt=0;
        for(int i=0;i<n;i++){
            cin>>a[i];
            if(a[i]==-1)negcnt++;
        }

        int ch=0;
        while(negcnt>n-negcnt || negcnt%2!=0){
            negcnt--;
            ch++;
        }
        cout<<ch<<endl;
        
    }
    return 0;
}