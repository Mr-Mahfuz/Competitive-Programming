#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n,bill[]={100,20,10,5,1},count=0;
    cin>>n;
    for(int i=0;i<5;++i){
        while(n>=bill[i]){
            count++;
            n-=bill[i];
        }
    }
    cout<<count;
    return 0;
}