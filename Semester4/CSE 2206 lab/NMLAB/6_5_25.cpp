#include<bits/stdc++.h>
using namespace std;
#define epsilon 0.0001

double f1(double y,double z){
    return (-18-(20*y)+z)/3;
}
double f2(double x,double z){
    return (2*x+20*z-25)/3;
}
double f3(double x,double y){
    return (20*x+y-17)/2;
}
int main(){
    double x=0,y=0,z=0,x1,y1,z1,e1,e2,e3;
    int it=1;
    cout<<fixed<<setprecision(4);
    cout<<"Iteration    x        y        z\n";
    do{
        x1=f1(y,z);
        y1=f2(x1,z);
        z1=f3(x1,y1);
        cout<<"   "<<it<<"       "<<x1<<"    "<<y1<<"    "<<z1<<endl;
        e1=fabs(x-x1);
        e2=fabs(y-y1);
        e3=fabs(z-z1);
        x=x1;
        y=y1;
        z=z1;
        it++;
    }while(e1>epsilon||e2>epsilon||e3>epsilon);
    cout<<endl<<"Solution: x = "<<(double) x1<<", y = "<<(double)y1<<", z = "<<(double)z1<<endl;
}

/*
3x+20y-z=-18
2x-3y+20z=25
20x+y-2z=17
*/