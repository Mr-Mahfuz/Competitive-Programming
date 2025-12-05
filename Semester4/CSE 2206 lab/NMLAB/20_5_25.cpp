#include<bits/stdc++.h>
using namespace std;
double fn(double x,double y){
    return (3*x)+(y*y);
}
int main(){
    double x0,y0,x,h;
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
        cout<<i<<"\t"<<x0<<"\t"<<y0<<endl;
        y0 = y0 + h*fn(x0, y0);
        x0 = x0 + h;
    }
    cout<<n<<"\t"<<x0<<"\t"<<y0<<endl;
}