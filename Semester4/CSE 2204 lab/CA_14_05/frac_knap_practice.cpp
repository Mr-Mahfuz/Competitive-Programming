#include<bits/stdc++.h>
using namespace std;

bool compare(pair<pair<int,int>,double> a,pair<pair<int,int>,double> b){
    return a.second>b.second;
}

int main(){
    int n=3,w=50;
    vector<pair<pair<int,int>,double>> items={
        {{10,60},(double)60/10},
        {{20,100},(double)100/20},
        {{30,120},(double)120/30}
    };

    sort(items.begin(),items.end(),compare);

    double totalValue=0.0;
    vector<int> taken;

    for(int i=0;i<n;i++){
        if(items[i].first.first<=w){
            totalValue+=items[i].first.second;
            w-=items[i].first.first;
            taken.push_back(i+1);
        }else{
            totalValue+=items[i].first.second*((double)w/items[i].first.first);
            break;
        }
    }

    cout<<"Total Value: "<<totalValue<<endl;
    cout<<"Taken Items: ";
    for(int idx:taken){
        cout<<idx<<" ";
    }
    cout<<endl;

    return 0;
}
