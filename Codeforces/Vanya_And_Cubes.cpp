#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int total=0;
    int count=0;
    for(int i=1;total<=n;i++){
        total+=i;
        count++;
    }
    cout<<count-1<<endl;
    return 0;
}