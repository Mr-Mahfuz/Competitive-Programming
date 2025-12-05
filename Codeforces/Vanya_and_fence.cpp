#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,h;
    cin>>n>>h;
    int low=0,high=0;
    for(int i=0;i<n;i++){
        int a;
        cin>>a;
        if(a>h){
            high++;
        }
        else{
            low++;
        }
    }
    cout<<(high*2)+low<<endl;
    return 0;
}