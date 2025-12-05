#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;
    vector<int> vec;
    for(int i=0; i<=m; i++){
        vec.push_back(i);
    }

    while(n--){
        int a,b;
        cin>>a>>b;
        vec.erase(vec.begin()+(a-1),vec.end()+b);
    }
    for(int i=0; i<m; i++){
            cout<<vec[i]<<" ";
        }
}