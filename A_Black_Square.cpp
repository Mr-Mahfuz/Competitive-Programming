#include<bits/stdc++.h>
using namespace std;
int main()
{
    int arr[5];
    cin>>arr[1]>>arr[2]>>arr[3]>>arr[4];
    string str;
    cin>>str;
    int op=0;
    for(int i=0;i<str.size();i++){
        op+=arr[str[i]-48];
    }
    cout<<op<<endl;
}