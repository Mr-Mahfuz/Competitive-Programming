#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

double f(double W,double H,double target_bmi){
    return W/(H*H)-target_bmi;
}

double df(double H){
    return 1.0/(H*H);
}

double newtonRaphsonBMI(double H,double target_bmi,double initial_guess,double tol=0.1,int max_iter=100){
    double W=initial_guess;
    double W_new;
    cout<<left<<setw(10)<<"Iteration"
        <<setw(15)<<"W_prev"
        <<setw(15)<<"W_new"
        <<setw(15)<<"BMI_prev"
        <<setw(15)<<"BMI_new"<<endl;
    for(int i=0;i<max_iter;++i){
        double bmi_prev=W/(H*H);
        double f_val=f(W,H,target_bmi);
        double df_val=df(H);
        W_new=W-0.5*(f_val/df_val);
        double bmi_new=W_new/(H*H);
        cout<<left<<setw(10)<<(i+1)
            <<setw(15)<<fixed<<setprecision(6)<<W
            <<setw(15)<<W_new
            <<setw(15)<<bmi_prev
            <<setw(15)<<bmi_new<<endl;
        if(abs(W_new-W)<tol){
            cout<<"Converged in "<<i+1<<" iterations."<<endl;
            return W_new;
        }
        W=W_new;
    }
    cout<<"Did not converge within maximum iterations."<<endl;
    return W;
}

int main(){
    double height=1.8;
    double target_bmi=22;
    double initial_weight=75;
    double result=newtonRaphsonBMI(height,target_bmi,initial_weight);
    cout<<"\nRequired weight: "<<fixed<<setprecision(4)<<result<<" kg"<<endl;
    return 0;
}