#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;cin>>t;
    int c=1;
    while(t--){
        int n,m;cin>>n>>m;
        vector<string>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
            // sort(v[i].begin(),v[i].end());
        }
        
        vector<string>vec;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(v[i][j]=='*'){
                    vec.push_back(v[i]);
                    
                    break;
                }
            }
            // if(v[i][0]=='*' && v[i][1]=='*' && v[i][2]=='*'){
            //     cout<<"Case "<<c<<": Eight"<<endl;
            //     c++;
            // }
            // else if(v[i][0]=='*' && v[i][1]=='*' && v[i][2]=='.'){
            //     cout<<"Case "<<c<<": Zero"<<endl;
            //     c++;
            // }
        }
        
        int count=0;
        for(int i=0;i<vec.size();i++){
            if(vec[0]==vec[i])count++;
        }
        if(count==3){
            cout<<"Case "<<c<<": Eight"<<endl;
            c++;
        }
        else if(count==2){
            cout<<"Case "<<c<<": Zero"<<endl;
            c++;
        }

    }
}   