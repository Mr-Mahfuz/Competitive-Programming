#include <bits/stdc++.h>
using namespace std;
int main(){
#define int long long int
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        string s;
        cin >> s;
        bool flag = false;

        set<char> left, right(s.begin() + 1, s.end() - 1);

        for(int i = 1; i < n - 1; i++){
            char ch = s[i];
            right.erase(ch);
            if(left.count(ch) || s[0] == ch || s[n-1] == ch || right.count(ch)){
                flag = true;
                break;
            }
            left.insert(ch);
        }

        cout << (flag ? "Yes" : "No") << endl;
    }
    return 0;
}