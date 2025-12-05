//fixed point
#include<bits/stdc++.h>
using namespace std;
#define EPSILON 0.01

double g(double x){
    return cbrt(2*x+5);
}

void fixedPoint(double x0){
    double x1;
    while(true){
        x1=g(x0);
        if(abs(x1-x0)<EPSILON)break;
        x0=x1;
    }
    cout<<fixed<<setprecision(4);
    cout<<"The value of the root is:"<<x1<<endl;
}

int main(){
    double x0=2;
    fixedPoint(x0);
    return 0;
}