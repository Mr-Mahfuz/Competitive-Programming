#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int pol=0;
    int crim=0;
    for(int i=0;i<n;i++){
        int inp;
        cin>>inp;
        pol+=inp;
        if(pol<0){
            crim++;
            pol=0;
        }
    }
    cout<<crim<<endl;
    return 0;
}