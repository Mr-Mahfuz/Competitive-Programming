#include<bits/stdc++.h>
using namespace std;

int main(){
    int a,b,c,t1,t2,t3,t4,t5;
    cin>>a>>b>>c;
    t1=a+b*c;
    t2=a*(b+c);
    t3=a*b*c;
    t4=(a+b)*c;
    t5=a+b+c;
    cout<<max(max(max(t1,t2),max(t3,t4)),t5);

    return 0;
}