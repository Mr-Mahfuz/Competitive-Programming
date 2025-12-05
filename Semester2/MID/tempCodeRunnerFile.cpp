#include <iostream>
using namespace std;
class ArraySum {
private:
    int* arr;
    int size;
public:
    ArraySum(int* array, int arraySize) {
        arr = array;
        size = arraySize;
    }
    int calculateSum() {
        int sum = 0;
        for (int i = 0; i < size; i++) {
            sum += arr[i];
        }
        return sum;
    }
};
int main() {
    int array[] = { 10, 20, 30, 40, 50 };
    int arraySize = sizeof(array) / sizeof(array[0]);
    ArraySum arraySumObj(array, arraySize);
    int sum = arraySumObj.calculateSum();
    cout << "Sum of array elements: " << sum << endl;
    return 0;
}
