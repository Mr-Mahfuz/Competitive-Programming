#include<bits/stdc++.h>
using namespace std;
double fn(double x,double y){
    return (3*x)+(y*y);
}
int main(){
    double x0,y0,x,h,k1,k2;
    int n;
    cout<<"x0: ";
    cin>>x0;
    cout<<"y0: ";
    cin>>y0;
    cout<<"x: ";
    cin>>x;
    cout<<"Step size h: ";
    cin>>h;
    n=(x-x0)/h;
    cout<<"Step\tx\ty\n";
    cout<<fixed<<setprecision(2);
    for(int i=0;i<n;i++){
        k1=h*fn(x0,y0);
        k2=h*fn(x0+h,y0+k1);
        cout<<i<<"\t"<<x0<<"\t"<<y0<<endl;
        double y1=y0+0.5*(k1+k2);
        x0+=h;
        y0=y1;
    }
    cout<<n<<"\t"<<x0<<"\t"<<y0<<endl;
}