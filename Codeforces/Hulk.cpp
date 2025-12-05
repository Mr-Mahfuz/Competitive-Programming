#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    string s;
    for(int i=1;i<=n;i++){
        if(i>1){
            s+="that ";
        }
        if(i%2==0){
            s+="I love ";
        }
        else{
            s+="I hate ";
        }
    }
    s+="it";
    cout<<s<<endl;
    return 0;
}