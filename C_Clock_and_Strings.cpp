#include <bits/stdc++.h>
using namespace std;
bool checker(int a, vector<int> v) {
    for (auto val:v) if(val==a) return true;
    return false;
}
int main ()
{
    int t;cin>>t;
    while(t--){
        int a,b,c,d;cin>>a>>b>>c>>d;
        vector<int>v1,v2;
        int bigA = max(a,b),smallA=min(a,b);
        for (int i = smallA - 1; i > 0; i--) v1.push_back(i);
        for (int i = smallA + 1; i < bigA; i++) v2.push_back(i);
        for (int i = bigA + 1; i <= 12; i++) v1.push_back(i);
        int check = false;
        if (checker(c, v1)) {
            if (checker(d, v2)) check = true;
        } else if(checker(c, v2)) {
            if (checker(d, v1)) check = true;
        }
        if (check) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}