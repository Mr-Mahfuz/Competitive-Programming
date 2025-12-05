#include <bits/stdc++.h>
using namespace std;
int main()
{
    int l, r;
    cin>>l>>r;
    for(int x=l;x<=r;x++){
        unordered_set<char> digits;
        string num=to_string(x);
        bool uniq=true;
        for (char digit : num) {
            if(digits.count(digit)){
                uniq=false;
                break;
            }
            digits.insert(digit);
        }
        if (uniq){
            cout<<x<<endl;
            return 0;
        }
    }
    cout<<"-1"<<endl;
    return 0;
}