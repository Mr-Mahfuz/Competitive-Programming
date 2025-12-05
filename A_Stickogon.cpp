#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        unordered_map<int,int>freq;
        for(int i=0;i<n;i++) {
            int len;
            cin>>len;
            freq[len]++;
        }
        int total=0;
        for(auto& p:freq){
            int length=p.first;
            int count=p.second;
            int pg=min(count,length/2);
            total=max(total,pg);
        }
        cout<<total<<endl;
    }
    return 0;
}