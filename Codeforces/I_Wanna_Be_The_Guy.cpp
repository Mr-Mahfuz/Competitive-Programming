#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int array[n+1];
    for(int i=1;i<=n;i++){
        array[i]=i;
    }
    int x;
    cin>>x;
    int arr[x];
    for(int i=0;i<x;i++){
        cin>>arr[i]; 
    }
    int y;
    cin>>y;
    int arrr[y];
    for(int i=0;i<y;i++){
        cin>>arrr[i];
    }
    sort(arr, arr + x);
    sort(arrr, arrr + y);
    int margesize = x + y;
    int marged[margesize];
    merge(arr, arr + x, arrr, arrr + y, marged);
     bool allmatch = true;
    for(int i = 1; i <= n; i++) {
        bool found=binary_search(marged, marged+margesize,array[i]);
        if(!found)
        {
            allmatch = false;
            break;
        }
    }
    if(allmatch)
    {
        cout <<"I become the guy."<<endl;
    }
    else
    {
        cout <<"Oh, my keyboard!"<<endl;
    }
    return 0;
}