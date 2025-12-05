#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int>num(n);
    unordered_map<int,int>index;
    for(int i=0;i<n;i++){
        cin>>num[i];
        index[num[i]]=i+1;
    }
    for(int i=0;i<n;i++){
        cout<<index[i+1]<<" ";
    }
    cout<<endl;
    return 0;
}