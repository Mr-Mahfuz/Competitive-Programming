#include<iostream>
using namespace std;

int main(){
    const int n=3;
    double a[n][n+1]={
        {10,3,1,19},
        {3,10,2,29},
        {1,2,10,35}
    };
    double x[n];

    for(int i=0;i<n-1;++i){
        for(int j=i+1;j<n;++j){
            double ratio=a[j][i]/a[i][i];
            for(int k=i;k<=n;++k)
                a[j][k]-=ratio*a[i][k];
        }
    }

    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }

    x[n-1]=a[n-1][n]/a[n-1][n-1];
    for(int i=n-2;i>=0;--i){
        x[i]=a[i][n];
        for(int j=i+1;j<n;++j)
            x[i]-=a[i][j]*x[j];
        x[i]/=a[i][i];
    }

   
    for(int i=0;i<n;++i)
        cout<<"x"<<i<<"="<<x[i]<<endl;

    return 0;
}



/*
{10,3,1,19},
        {3,10,2,29},
        {1,2,10,35}
*/