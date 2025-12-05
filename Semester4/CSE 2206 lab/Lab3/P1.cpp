#include<bits/stdc++.h>
using namespace std;
#define EPSILON 0.01

double fn(double x){
    return(x*x*x)-(2*x)-5;
}

void FalsePos(double a,double b){
    if(fn(a)*fn(b)>=0){
        cout<<"You have not assumed correct values of a and b.\n";
        return;
    }
    double c;
    while(true){
        c=(a*fn(b)-b*fn(a))/(fn(b)-fn(a));
        if(abs(fn(c))<EPSILON)break;
        if(fn(c)*fn(a)<0)b=c;
        else a=c;
    }
    cout<<"The value of the root is:"<<c<<endl;
}

int main(){
    double a=2,b=3;
    FalsePos(a,b);
    return 0;
}
