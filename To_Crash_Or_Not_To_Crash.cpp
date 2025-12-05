#include<bits/stdc++.h>

using namespace std;
int main(){
    string s1,s2,s3;cin>>s1>>s2>>s3;
    int flag=-1,ind=0;
    for(int i=0;i<10;i++){
        if(s1[i]=='='){
            flag=1;
            ind=i;
            break;
        }
        else if(s2[i]=='='){
            flag=2;
            ind=i;
            break;
        }
        else if(s3[i]=='='){
            flag=3;
            ind=i;
            break;
        }
    }
    if(flag==1){
        for(int i=ind;i<10;i++){
            if(s1[i]=='T' || s1[i]=='H' || s1[i]=='P'){
                cout<<s1[i]<<endl;
                return 0;
            }
        }
        cout<<"You shall pass!!!"<<endl;
    }
    else if(flag==2){
        for(int i=ind;i<10;i++){
            if(s2[i]=='T' || s2[i]=='H' || s2[i]=='P'){
                cout<<s2[i]<<endl;
                return 0;
            }
        }
        cout<<"You shall pass!!!"<<endl;
    }
    else if(flag==3){
        for(int i=ind;i<10;i++){
            if(s3[i]=='T' || s3[i]=='H' || s3[i]=='P'){
                cout<<s3[i]<<endl;
                return 0;
            }
        }
        cout<<"You shall pass!!!"<<endl;
    }


}

// #include<bits/stdc++.h>

// using namespace std;
// int main(){
//     string s1,s2,s3;cin>>s1>>s2>>s3;
//     string s=s1+s2+s3;
//     int ind=0;
//     for(int i=0;i<30;i++){
//         if(s[i]=='='){
//             ind=i;
//             break;
//         }
//     }

//     if(ind>10){
//         for(int i=ind;i<10;i++){
//             if(s[i]=='H'){
//                 cout<<"H"<<endl;
//                 return 0;
//             }
//             else if(s[i]=='T'){
//                 cout<<"T"<<endl;
//                 return 0;
//             }
//             else if(s[i]=='P'){
//                 cout<<"P"<<endl;
//                 return 0;
//             }

//         }
//         cout<<"You shall pass!!!"<<endl;
//     }

//     else if(ind<=10 || ind<20){
//         for(int i=ind;i<20;i++){
//             if(s[i]=='H'){
//                 cout<<"H"<<endl;
//                 return 0;
//             }
//             else if(s[i]=='T'){
//                 cout<<"T"<<endl;
//                 return 0;
//             }
//             else if(s[i]=='P'){
//                 cout<<"P"<<endl;
//                 return 0;
//             }

//         }
//         cout<<"You shall pass!!!"<<endl;
//     }

//     else if(ind<30){
//         for(int i=ind;i<30;i++){
//             if(s[i]=='H'){
//                 cout<<"H"<<endl;
//                 return 0;
//             }
//             else if(s[i]=='T'){
//                 cout<<"T"<<endl;
//                 return 0;
//             }
//             else if(s[i]=='P'){
//                 cout<<"P"<<endl;
//                 return 0;
//             }

//         }
//         cout<<"You shall pass!!!"<<endl;
//     }
    


//     return 0;
// }