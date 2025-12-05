#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
         int count = 0;
    for(int b=1;b<=n/2;++b)
    {
        int a=n-b;
        if(a>b)
        {
            count++;
        }
    }
    cout<<count<<endl;
    }
    return 0;
}