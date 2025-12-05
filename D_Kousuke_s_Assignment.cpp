#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        unordered_map<ll,ll>ind;
        ll sum=0;
        int count=0;
        ind[0]=-1;
        int last=-1;
        for(int i=0;i<n;i++){
            sum+=arr[i];
            if(ind.count(sum) && ind[sum]>=last){
                count++;
                last=i;
            }
            ind[sum]=i;
        }
        cout<<count<<endl;
    }
    return 0;
}