/*Bismillahir Rahmanir Rahim*/
 
#include<bits/stdc++.h>
#define int long long
using namespace std;
int32_t main(){
    int t; cin >> t;
    while(t--){
        int n,k;cin>>n>>k;
        string s;
        s+='1';
        int onecnt=k-1;
        for(int i=1;i<n;i++){
            if(n==k && n>1){
                s+='1';
                onecnt--;
            }
            else if(i<n-k)s+='0';
            else if(i>=n-k && i!=n-2) s+='1';

        }
        if(s.length()-1<n && n!=k)s+='0';
        

        // if(n>=2 && onecnt>0){
        //     string s1;
        //     for(int i=n-1;i>=1;i--){
        //         if()
        //     }
        // }

        cout<<s<<endl;
        
    }
    return 0;
}