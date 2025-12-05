#include<bits/stdc++.h>
using namespace std;
#define EPSILON 0.0001

double fx(double x){
    return (x*x)-2*x;
}

double gx(double x){
    return (2*x)-2;
}

int main(){
    double x0;
    cout<<"Enter initial guess: ";
    cin>>x0;
    double x1=0;
    int i=0;
    while(true){
        x1=x0-(fx(x0)/gx(x0));
        cout<<"Iteration "<<i+1<<": X0="<<x0<<", X1="<<x1<<", Error="<<abs(x1-x0)<<""<<", f(x0)"<<fx(x0)<<", g(x0)"<<gx(x0)<<endl;
        if(abs(x1-x0)<EPSILON){
            cout<<"Root found: "<<x1<<" after "<<i+1<<" iterations."<<endl;
            break;
        }
        x0=x1;
        i++;
    }

    return 0;
}
