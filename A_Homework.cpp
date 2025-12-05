#include<bits/stdc++.h>
using namespace std;
int main(){
#define int long long int
  int t;
  cin>>t;
  while(t--){
    int n;cin>>n;
    string a;cin>>a;
    int m;cin>>m;
    string b;cin>>b;

    string c;cin>>c;

    for(int i=0;i<m;i++){
      
    }


      for(int i=0;i<m;i++){
        if(c[i]=='D'){
          a=a+b[i];
        }
        else{
          a=b[i]+a;
        }
      //   if(i%2==0){
      //     a=a+b[i];
      //   }
      //   else {
      //     a=b[i]+a;
      //   }
       }
    

    cout<<a<<endl;
  }
    return 0;
}
//if(c[0]=='D')