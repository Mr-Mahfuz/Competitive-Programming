#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main(){
    int n,m; cin>>n>>m;
    int i=1,c=0;

    while(i<=n){
        if(i%2!=0){
            for(int j=0;j<m;j++){
                cout<<'#';
            }
            cout<<endl;
        }
        else{
            if(c==0){
                for(int k=0;k<m-1;k++){
                    cout<<'.';
                }
                cout<<'#'<<endl;
                c=1;
            }
            else if(c==1){
                cout<<"#";
                for(int p=0;p<m-1;p++){
                    cout<<'.';
                }
                c=0;
                cout<<endl;
            }
        }
        i++;
    }
    
    return 0;
}