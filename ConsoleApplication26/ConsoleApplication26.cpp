#include <iostream>
using namespace std;


template <typename T>
void bubbleSortDescending(T arr[], int size) {
    for (int i = 0; i < size - 1; ++i) {
        bool swapped = false;
        for (int j = 0; j < size - i - 1; ++j) {
            if (arr[j] < arr[j + 1]) {
                T temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;

                swapped = true;
            }
        }
        if (!swapped) {
            break;
        }
    }
    cout << "Sorted array: ";
    for (int i = 0; i < size; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int intArray[] = { 12, 4, 89, 43, 21, 5 };
    int intSize = sizeof(intArray) / sizeof(intArray[0]);

    cout << "Integers" << endl;
    bubbleSortDescending(intArray, intSize);
    cout << endl;

    double doubleArray[] = { 3.14, 1.59, 2.65, 5.89, 9.79 };
    int doubleSize = sizeof(doubleArray) / sizeof(doubleArray[0]);

    cout << "Floating-point numbers" << endl;
    bubbleSortDescending(doubleArray, doubleSize);
    cout << endl;

}