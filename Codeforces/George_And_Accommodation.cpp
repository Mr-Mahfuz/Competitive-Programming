#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int room=0;
    for(int i=0;i<n;i++){
        int p,q;
        cin>>p>>q;
        if(p<=q-2) room++;
    }
    cout<<room<<endl;
    return 0;
}