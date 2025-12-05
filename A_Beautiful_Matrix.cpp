#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main(){
    int arr[5][5];
    int x=0,y=0;
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            cin>>arr[i][j];
            if(arr[i][j]==1) x=i+1,y=j+1;
        }

    }
    int ans=0;
    if(x<3) ans+=(3-x);
    else if(x>3) ans+=(x-3);

    if(y<3) ans+=(3-y);
    else if(y>3) ans+=(y-3);
    
    cout<<ans<<endl;
    return 0;
}