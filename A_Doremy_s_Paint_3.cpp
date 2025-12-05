/*Bismillahir Rahmanir Rahim*/
 
#include<bits/stdc++.h>
#define int long long
using namespace std;
int32_t main(){
    int t; cin >> t;
    while(t--){
        int n;cin>>n;
        int a[n];

        map<int, int> count;
        
        for (int i = 0; i < n;i++){
            cin >> a[i];
            count[a[i]]++;
        }
        if(count.size()>2){
            cout << "No" << endl;
        }
        else if(count.size()==1)
            cout << "Yes" << endl;
        else{
            auto it = count.begin();
            int c1 = it->second;
            it++;
            int c2 = it->second;
            if(abs(c1-c2)<=1)
                cout << "Yes" << endl;
            else
                cout << "No" << endl;
        }

    }
    return 0;
}