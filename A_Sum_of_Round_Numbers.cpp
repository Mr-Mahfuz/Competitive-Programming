#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;cin>>t;

    while(t--){
        int n;cin>>n;
        vector<int>v;
        int x=1,k=0;
        for(int i=1;n/i>0;i*=10){
            if((n/i)%10!=0)k++;
            v.push_back((n/i)%10);
            x=i;
        }
        cout<<k<<endl;
        for(int i=v.size()-1;i>=0;i--){
            if(v[i]==0){
                x/=10;
                continue;
            }
            cout<<v[i]*x<<" ";
            x/=10;
        }
        cout<<endl;
        
    }
}