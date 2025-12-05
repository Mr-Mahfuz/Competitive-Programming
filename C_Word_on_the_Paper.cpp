#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        string str,s1,s2,s3,s4,s5,s6,s7,s8;
        cin>>s1;
        cin>>s2;
        cin>>s3;
        cin>>s4;
        cin>>s5;
        cin>>s6;
        cin>>s7;
        cin>>s8;
        sort(s1.begin(),s1.end());
        sort(s2.begin(),s2.end());
        sort(s3.begin(),s3.end());
        sort(s4.begin(),s4.end());
        sort(s5.begin(),s5.end());
        sort(s6.begin(),s6.end());
        sort(s7.begin(),s7.end());
        sort(s8.begin(),s8.end());
        if(s1[7] != '.') str+=s1[7];
        if(s2[7] != '.') str+=s2[7];
        if(s3[7] != '.') str+=s3[7];
        if(s4[7] != '.') str+=s4[7];
        if(s5[7] != '.') str+=s5[7];
        if(s6[7] != '.') str+=s6[7];
        if(s7[7] != '.') str+=s7[7];
        if(s8[7] != '.') str+=s8[7];
        cout<<str<<endl;
    }
    return 0;
}