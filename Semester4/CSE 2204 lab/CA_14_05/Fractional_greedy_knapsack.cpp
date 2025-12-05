#include<bits/stdc++.h>
using namespace std;
struct Item{
    int weight;
    int value;
    double ratio;
    Item(int w,int v){
        weight=w;
        value=v;
        ratio=(double)v/w;
    }
};
bool compare(Item a,Item b){
    return a.ratio>b.ratio;
}
int main(){
    int n=3,w=5;
    vector<Item> items={Item(2,3),Item(3,4),Item(4,5)};
    sort(items.begin(),items.end(),compare);
    double totalValue=0.0;
    vector<int> taken;
    for(int i=0;i<n;i++){
        if(items[i].weight<=w){
            totalValue+=items[i].value;
            w-=items[i].weight;
            taken.push_back(i+1);
        }else{
            totalValue+=items[i].value*((double)w/items[i].weight);
            break;
        }
    }
    cout<<"Value: "<<totalValue<<endl;
    cout<<"Taken: ";
    for(int idx:taken){
        cout<<idx<<" ";
    }
    cout<<endl;
    return 0;
}


/*
#include<bits/stdc++.h>
using namespace std;

bool compare(pair<pair<int, int>, double> a, pair<pair<int, int>, double> b) {
    return a.second > b.second;
}

int main() {
    int n = 3, w = 5;
    vector<pair<pair<int, int>, double>> items = {
        {{2, 3}, (double)3/2},
        {{3, 4}, (double)4/3},
        {{4, 5}, (double)5/4}
    };

    sort(items.begin(), items.end(), compare);

    double totalValue = 0.0;
    vector<int> taken;

    for (int i = 0; i < n; i++) {
        if (items[i].first.first <= w) {
            totalValue += items[i].first.second;
            w -= items[i].first.first;
            taken.push_back(i + 1);
        } else {
            totalValue += items[i].first.second * ((double)w / items[i].first.first);
            break;
        }
    }

    cout << "Value: " << totalValue << endl;
    cout << "Taken: ";
    for (int idx : taken) {
        cout << idx << " ";
    }
    cout << endl;

    return 0;
}

*/