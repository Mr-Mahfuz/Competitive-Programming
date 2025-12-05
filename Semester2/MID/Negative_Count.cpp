#include <iostream>
using namespace std;
class NegativeCounter {
private:
    int* arr;
    int size;
public:
    NegativeCounter(int* array, int arraySize) {
        arr = array;
        size = arraySize;
    }
    int count() {
        int count = 0;
        for (int i = 0; i < size; i++) {
            if (arr[i] < 0) {
                count++;
            }
        }
        return count;
    }
};
int main() {
    int array[] = { 10, -20, 30, -40, 50, -60 };
    int arraySize = sizeof(array) / sizeof(array[0]);
    NegativeCounter negCounter(array, arraySize);
    int negativeCount = negCounter.count();
    cout << "Number of negative numbers: " << negativeCount << endl;
    return 0;
}