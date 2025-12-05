#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        string s1,s2,s3;
        cin>>s1;
        cin>>s2;
        cin>>s3;
        sort(s1.begin(),s1.end());
        sort(s2.begin(),s2.end());
        sort(s3.begin(),s3.end());
        if(s1[0]=='?'){
            if((s1[1]=='A' || s1[1]=='B') && (s1[2]=='A' || s1[2]=='B')) cout<<"C"<<endl;
            if((s1[1]=='B' || s1[1]=='C') && (s1[2]=='B' || s1[2]=='C')) cout<<"A"<<endl;
            if((s1[1]=='A' || s1[1]=='C') && (s1[2]=='A' || s1[2]=='C')) cout<<"B"<<endl;
        }
        if(s2[0]=='?'){
            if((s2[1]=='A' || s2[1]=='B') && (s2[2]=='A' || s2[2]=='B')) cout<<"C"<<endl;
            if((s2[1]=='B' || s2[1]=='C') && (s2[2]=='B' || s2[2]=='C')) cout<<"A"<<endl;
            if((s2[1]=='A' || s2[1]=='C') && (s2[2]=='A' || s2[2]=='C')) cout<<"B"<<endl;
        }
        if(s3[0]=='?'){
            if((s3[1]=='A' || s3[1]=='B') && (s3[2]=='A' || s3[2]=='B')) cout<<"C"<<endl;
            if((s3[1]=='B' || s3[1]=='C') && (s3[2]=='B' || s3[2]=='C')) cout<<"A"<<endl;
            if((s3[1]=='A' || s3[1]=='C') && (s3[2]=='A' || s3[2]=='C')) cout<<"B"<<endl;
        }
    }
}