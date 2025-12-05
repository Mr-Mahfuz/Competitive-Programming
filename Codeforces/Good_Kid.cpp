#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int array[n];
        for(int i=0;i<n;i++){
            cin>>array[i];
        }
        sort(array,array+n);
        array[0]=array[0]+1;
        int product=1;
        for(int i=0;i<n;i++){
            product*=array[i];
        }
        cout<<product<<endl;
    }
    return 0;
}