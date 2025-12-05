#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int k;
        cin>>k;
        vector<int>myvec;
        for(int i=0;i<1667;i++){
            if(i%10!=3 && i%3!=0){
                myvec.push_back(i);
            }
        }
        cout<<myvec[k-1]<<endl;
    }
    return 0;
}