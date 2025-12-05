#include<iostream>
#include<iomanip>
using namespace std;

int main(){
    int n=5;
    double x[]={0,1,2,3,4};
    double y[]={5,10,14,21,24};
    double sum_x=0,sum_y=0,sum_xy=0,sum_x2=0;
    for(int i=0;i<n;i++){
        sum_x+=x[i];
        sum_y+=y[i];
        sum_xy+=x[i]*y[i];
        sum_x2+=x[i]*x[i];
    }
    double m=(n*sum_xy-sum_x*sum_y)/(n*sum_x2-sum_x*sum_x);
    double c=(sum_y-m*sum_x)/n;
    cout<<"Best fit line: y = "<<fixed<<setprecision(2)<<m<<"x + "<<c<<endl;
    cout<<"   x      y (actual)     y (predicted)  \n";
    
    for(int i=0;i<n;i++){
        double y_pred=m*x[i]+c;
        cout<<"  "<<setw(4)<<(int)x[i]<<"     "<<setw(8)<<(int)y[i]<<"       "<<setw(8)<<fixed<<setprecision(2)<<y_pred<<"       \n";
    }
    
    return 0;
}
