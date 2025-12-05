#include<bits/stdc++.h>
#define int long long int
using namespace std;

int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        int a1[n];
        for (int i = 0; i < n; i++)
        {
            cin>>a1[i];
        }

        int a2[n],sum=0;

        for (int i = 0; i < n; i++)
        {
            sum+=a1[i];
            a2[i]=sum;
        }

        int mx=0;
        for(int i=1;i<=sum;i++){
            if(sum%i != 0) continue;
            int csum=0,subarray=0;
            for(int j=0;j<n;j++){
                csum+=a1[j];
                if(csum==i){
                    subarray++;
                    csum=0;
                }
            }
            if(csum==0){
                mx=max(mx,subarray);
            }

        }
        cout<<(mx>0?mx:0)<<endl;
    }
    return 0;
}