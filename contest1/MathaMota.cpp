// #include<bits/stdc++.h>
// using namespace std;

// int main(){
//     // int t;cin>>t;
//     // while(t--){
//     //     cout<<"Ei Matha-Mota-Rogchota joddin achhe, non-profit diye kon ghaash ta katbo!"<<endl;
//     // }
//     int t;cin>>t;
//     while(t--){
//         char a,b;cin>>a>>b;
//         vector<int>v;
//         int dif=abs(int(a)-int(b));
//         for(int i=1;i<=dif;i++){
//             if(dif%i==0)v.push_back(i);
//         }

//         int x=1;
//         for(int i=0;i<v.size();i++){
//             for(int j=1;j<=126;j++){
//                 if(v[i]*j>=94){
//                     cout<<v[i]<<" "<<j<<endl;
//                     break;
//                 }

//             }
//         }
//     }
    
// }

#include<bits/stdc++.h>
using namespace std;
int main(){
    int t,c=1;cin>>t;
    while(t--){

        int a[3];cin>>a[0]>>a[1]>>a[2];
        sort(a,a+3 ,greater<int>());
        for(int i=0;i<1;i++){
            if((a[i]==6 && a[i+1]==1 && a[i+2]==1)
            || (a[i]==3 && a[i+1]==3 && a[i+2]==3)
        ||(a[i]==2 && a[i+1]==2 && a[i+2]==2)
        ||(a[i]==4 && a[i+1]==3 && a[i+2]==1)
        ||(a[i]==3 && a[i+1]==2 && a[i+2]==1)
        ||(a[i]==4 && a[i+1]==4 && a[i+2]==0)
        ||(a[i]==6 && a[i+1]==3 && a[i+2]==0)
        ||(a[i]==4 && a[i+1]==2 && a[i+2]==1)){
            cout<<"Case "<<c<<": perfectus"<<endl;
            c++;
        }else {
            cout<<"Case "<<c<<": invalidum"<<endl;
            c++;
        }
        }
    }
}
// cout<<"Case "<<c<<": perfectus"<<endl;
            // c++;