#include<bits/stdc++.h>
using namespace std;
int main(){
#define int long long int
  int t;
  cin>>t;
  while(t--){
    int n;cin>>n;
    string s=to_string(n);
    string s1,s2;
    
    for(int i=s.length()/2;i>=0;i++){
      int x=(s.length()/2)+1;
      s1=s[i]+s1;
      s2=s2+s[x];
      x++;
    }
    if(stoi(s1)+stoi(s2)==n){
      cout<<"YES"<<endl;
    }

  }
    return 0;
}