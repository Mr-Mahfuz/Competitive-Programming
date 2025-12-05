//Oooo vai mela koshto holo eta korte
#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
    ll n;cin>>n;
    ll arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    ll c3=0,c2=0,c1=0,taxi=0;
    sort(arr,arr+n, greater<int>());
    for(ll i=0;i<n;i++){
        if(arr[i]==4) taxi++;
        else if(arr[i]==3) c3++;
        else if(arr[i]==2) c2++;
        else c1++;
    } //1 1 1 3
    if(c2>1){
        taxi+=c2/2;
        c2=c2%2;
    }
    if(c3<c1){
        taxi+=c3;
        c1-=c3;
        c3=0;
    }
    else if(c3>c1){
        taxi+=c1;
        c3-=c1;
        c1=0;
    }
    if(c3>0){
        taxi+=c3;
        taxi+=c2;
    }
    else if(c1>0){
        if(c2>0){
            taxi+=1;
            c1-=2;
            taxi+=c1/4;
            c1=c1%4;
            if(c1>0)taxi++;
        }
        else{
            taxi+=c1/4;
            c1=c1%4;
            if(c1>0)taxi++;
        }
    }
    cout<<taxi<<endl;
    

}

