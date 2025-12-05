#include<bits/stdc++.h>
using namespace std;

int main(){
    double arr[3][4];
    int n=3;
    cout<<"Enter the augmented matrix (3x4):\n";
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cin>>arr[i][j];
        }
    }

    cout<<fixed<<setprecision(2);
    cout<<"\nInitial Augmented Matrix:\n";
    cout<<"   x      y      z    Const\n";
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cout<<setw(7)<<arr[i][j]<<" ";
        }
        cout<<endl;
    }

    for(int i=0;i<n-1;i++){
        if(arr[i][i]==0)continue;
        for(int j=i+1;j<n;j++){
            double m=arr[j][i]/arr[i][i];
            for(int k=i;k<4;k++){
                arr[j][k]-=m*arr[i][k];
            }
        }
        cout<<"\nAfter Eliminating Below Row "<<i+1<<":\n";
        cout<<"   x      y      z    Const\n";
        for(int r=0;r<3;r++){
            for(int c=0;c<4;c++){
                cout<<setw(7)<<arr[r][c]<<" ";
            }
            cout<<endl;
        }
    }
    return 0;
}