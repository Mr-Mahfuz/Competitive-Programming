#include<bits/stdc++.h>
using namespace std;
int main(){
    int contest, point[1001],n=0;
    cin>>contest;
    if(contest==1){
        n=0;
    }
    if(contest==2){
        n=1;
    }
    for(int i=0;i<contest;i++){
        cin>>point[i];
    }
    for(int i=0;i<contest;i++){
        if(contest>2 && (point[i]>point[i+1]) && point[i+1]>point[i+2] && point[i+2]>point[i+3] && point[contest-(i+1)]<point[0] && point[0]>point[contest-1] && point[0] != point[contest]){
            n=contest-1;
        }
        else{
            break;
        }
    }
    for(int i=0;i<contest-1;i++){
        if(contest>2 && (point[i]<point[i+1]) && point[0] != point[contest]){
            n++;
        }
        /* if(point[i]=point[contest-1]){
            n++;
        } */
    }
    cout<<n<<endl;
    return 0;
}