//bisection
#include<bits/stdc++.h>
#define int long long

double f(double w){
    return (w*w*w)-(2*w)-5;
}

using namespace std;

int32_t main(){
    double a,b,c,x,temp;
    cin>>a>>b;
    if(f(a)*f(b)<0){
        x=(a+b)/2;
        temp=x;
    }
    while(abs(temp-x)>=.001){
        x=(a+b)/2;
        if(f(x)*f(a)<0){
        b=x;
    }
    else{
        a=x;
    }
    temp=(a+b)/2;
    }
    
    cout<<temp;
    return 0;
}