#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,m;
    cin>>n>>m;
    int flag=0;
    char col[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>col[i][j];
            if(col[i][j]=='C' || col[i][j]=='M' || col[i][j]=='Y') flag=1;
        }
    }
    if(flag==1) cout<<"#Color"<<endl;
    else cout<<"#Black&White"<<endl;
}