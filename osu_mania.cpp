#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>pos(n);
        for(int i=0;i<n;i++){
            string s;cin>>s;
            pos[i]=s.find('#');
        }
        for(int i=n-1;i>=0;i--){
            cout<<pos[i]+1<<endl;
        }
    }
    return 0;
}