#include <bits/stdc++.h>
using namespace std;
int main() {
    double arr[3][4];
    for(int i=0;i<3;i++) {
        for(int j=0;j<4;j++) {
            cin>>arr[i][j];
        }
    }
    for(int i=0;i<2;i++) {
        for(int j=i+1;j<3;j++) {
            double m=arr[j][i]/arr[i][i];
            for(int k=i;k<4;k++) {
                arr[j][k]-=m*arr[i][k];
            }
        }
    }
    cout<<"Echelon form:"<<endl;
    for(int i=0;i<3;i++) {
        for(int j=0;j<4;j++) {
            cout<<(int)arr[i][j]<<"     ";
        }
        cout<<endl;
    }
    double x[3];
    for(int i=2;i>=0;i--) {
        x[i]=arr[i][3];
        for(int j=i+1;j<3;j++) {
            x[i]-=arr[i][j]*x[j];
        }
        x[i]/=arr[i][i];
    }

    for(int i=0;i<3;i++) {
        cout<<"x"<<i+1<<" = "<<x[i]<<endl;
    }
    return 0;
}