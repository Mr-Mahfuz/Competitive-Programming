#include<bits/stdc++.h>
using namespace std;
int main(){
    long long int n;
    cin>>n;
    string numstr=to_string(n);
    int count=0;
    for(char dig:numstr){
        if(dig=='4' || dig=='7'){
            count++;
        }
    }
    if(count==4 || count==7){
        cout<<"YES"<<endl;
    }
    else cout<<"NO"<<endl;

return 0;
}