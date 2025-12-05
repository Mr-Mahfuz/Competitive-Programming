#include<bits/stdc++.h>
#include<set>
using namespace std;
int main()
{
    int n;
    cin>>n;
    set<string>str;
    string curr;
    for(int i=0;i<n;i++){
        cin>>curr;
        if(str.count(curr)>0){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
        str.insert(curr);
    }
    return 0;
    
}