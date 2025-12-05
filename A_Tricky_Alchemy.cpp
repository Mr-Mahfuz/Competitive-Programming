#include <bits/stdc++.h>
#define int long long
using namespace std;
int32_t main() {
    int a,b;
    cin>>a>>b;
    int x,y,z;
    cin>>x>>y>>z;
    int yr=(2*x)+y;
    int br=y+(3*z);
    int ay=max((int)0,yr-a);
    int ab=max((int)0,br-b);
    cout<<(ay+ab)<<endl;
    return 0;
}
