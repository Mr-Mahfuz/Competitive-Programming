#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
 
    while(t--){
        int n;
        cin>>n;
        string path;
        cin>>path;
        int coin=0;
        for(int i=0;i<n;++i){
            if(path[i]=='*' && path[i+1]=='*'){
                break;
            }
            else if(path[i]=='@'){
                coin++;
            }
            }
            cout<<coin<<endl;
        }
    return 0; 
}