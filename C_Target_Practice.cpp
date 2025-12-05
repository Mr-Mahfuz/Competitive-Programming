#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;cin>>t;while(t--){char ch;
    int total=0;
    for (int i=0;i<10;++i) {
        for(int j=0;j<10;++j){
            cin>>ch;
            if(ch=='X'){
                int distance=min(min(i,9-i),min(j,9-j));
                total+=1+distance;
            }
        }
    }
    cout<<total<<endl;
    }
    return 0;
}