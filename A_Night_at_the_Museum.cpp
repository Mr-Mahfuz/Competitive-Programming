#include<bits/stdc++.h>
using namespace std;
int main()
{
     int a=97;
     int b=0;
     int n=0;
     string str;
     cin>>str;
     for(int i=0;i<str.length();i++){
            b=abs((a)-str[i]);
            if(b<=13){
                n+=b;
            }
            else{
                n+=(26-b);
            }
            a=str[i];
        }
    cout<<n<<endl;
    return 0;
}