#include<bits/stdc++.h>
using namespace std;
int main(){
#define int long long int
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>a;
        for(int i=0;i<n;i++){
            int b;
            cin>>b;
            a.push_back(b);
        }

        sort(a.rbegin(),a.rend());
        bool possible=true;
        int sum=a[0];
        for(int i=1;i<n;i++){
            if(a[i]==sum){
                bool swapped=false;
                for(int j=i+1;j<n;j++){
                    if(a[j]!=sum){
                        swap(a[i],a[j]);
                        swapped=true;
                        break;
                    }
                }
                if(!swapped){
                    possible=false;
                    break;
                }
            }
            sum+=a[i];
        }

        if(possible){
            cout<<"YES"<<endl;
            for(int i:a){
                cout<<i<<" ";
            }
            cout<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}