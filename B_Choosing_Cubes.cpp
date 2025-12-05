#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int t;
    cin >> t;
    
    while (t--) {
        int n, f, k;
        cin >> n >> f >> k;
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        int favoriteValue = a[f-1];
        sort(a.begin(), a.end(), greater<int>());
        
        // Determine the number of favoriteValue occurrences in the first k elements
        int favoriteInRemoved = 0, totalFavorite = 0;
        for (int i = 0; i < k; i++) {
            if (a[i] == favoriteValue) favoriteInRemoved++;
        }
        for (int i = 0; i < n; i++) {
            if (a[i] == favoriteValue) totalFavorite++;
        }

        if (favoriteInRemoved > 0) {
            cout << "YES" << endl;
        } else if (totalFavorite > 1 && count(a.begin(), a.begin() + k, favoriteValue) > 0) {
            cout << "MAYBE" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    
    return 0;
}
