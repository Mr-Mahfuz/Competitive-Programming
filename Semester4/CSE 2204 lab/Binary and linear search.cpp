#include <iostream>
using namespace std;

//Linear search:

int main(){
    int m;
    cout<<"array size: ";
    cin>>m;
    cout<<"array: ";
    int a[m];
    for(int i=0; i<m; i++){
        cin>>a[i];
    }
    int s_data;
    int found=0;

    cout<<"input an array element: ";
    cin>>s_data;

    for(int i=0; i<m; i++){
      
        if(a[i]==s_data) {cout<<"data found in index "<<i<<endl;
        break; 
        } 
        found++;
    }
    if(found==m) cout<<"data not found"<<endl;
    return 0;
}
/*
//Binary search:

int main(){
    int ARR[]={11,22,30,33,40,44,55,60,66,77,80,88,99};
    int n=13;
    int BEG=0,END=13,MID,ITEM=40,LOC;
    for(int i=0; i<n; i++){
        MID=((BEG+END)/2);
        while(BEG<=END && ARR[MID]!=ITEM){

        if(ITEM<MID) END=MID-1;
        else BEG=MID+1;

        MID=((BEG+END)/2);
        }
    if(ARR[MID]==ITEM) LOC=MID;
    else LOC=0;
    }
    cout<<LOC<<endl;
    return 0;
}*/