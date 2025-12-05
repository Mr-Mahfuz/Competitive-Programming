//problem statement: error analysis , theory, implementation,result discussion

#include<iostream>
#include<cmath>
using namespace std;

int main(){
    double x,x1;
    cout<<"Enter exact value: "<<endl;
    cin>>x;
    cout<<"Enter approximate value: "<<endl;
    cin>>x1;

    double absEr=abs(x-x1);
    double relEr=absEr/x;
    double perEr=relEr*100;

    cout<<"Absolute error: "<<absEr<<endl;
    cout<<"Relative error: "<<relEr<<endl;
    cout<<"Percentage error: "<<perEr<<endl;

    return 0;
}