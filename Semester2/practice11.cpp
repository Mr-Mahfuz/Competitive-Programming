#include <iostream>
#include <algorithm>

using std::cin;
using std::cout;
using std::endl;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int arr[n];
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        std::sort(arr, arr + n);

        bool found = false;
        for (int i = 0; i < n - 2; i++) {
            if (arr[i] == arr[i + 1] && arr[i] == arr[i + 2]) {
                cout << arr[i] << endl;
                found = true;
                break;
            }
        }

        if (!found) {
            cout << -1 << endl;
        }
    }

    return 0;
}
