#include<bits/stdc++.h>
using namespace std;

double FractionalKnapsack(int limit,vector<int>& weights,vector<int>& values){
    int n=weights.size();

    vector<pair<double,int>>ratioIndex;
    for(int i=0;i<n;i++){
        double ratiox=(double)values[i]/weights[i];
        cout<<ratiox<<endl;
        ratioIndex.push_back((ratiox,i));
    }
    sort(ratioIndex.rbegin(),ratioIndex.rend());
    
    double totalvalue=0.0;
    for(int i=0;i<n && limit>0;i++){
        int idx=ratioIndex[i].second;

        if(limit>=weights[idx]){
            limit-=weights[idx];
            totalvalue+=values[idx];
        }
        else{
            totalvalue+=(double)values[idx]*limit/weights[idx];
            break;
        }
    }
    return totalvalue;
}

int main(){
    int limit=50;
    vector<int>weights={10,20,30};
    vector<int>values={60,100,120};
    double maxValue=FractionalKnapsack(limit,weights,values);
    cout<<"Max Value "<<maxValue<<endl;
    return 0;
}