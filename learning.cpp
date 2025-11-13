#include <iostream>
using namespace std;

int main() {
    int arr1[5], arr2[5], arr3[5];

    // Input for first array
    cout << "Enter 5 elements for first array:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "Element " << i + 1 << ": ";
        cin >> arr1[i];
    }

    // Input for second array
    cout << "\nEnter 5 elements for second array:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "Element " << i + 1 << ": ";
        cin >> arr2[i];
    }

    // Sum both arrays into third array
    for (int i = 0; i < 5; i++) {
        arr3[i] = arr1[i] + arr2[i];
    }

    // Display arrays
    cout << "\nFirst array: ";
    for (int i = 0; i < 5; i++) {
        cout << arr1[i] << " ";
    }

    cout << "\nSecond array: ";
    for (int i = 0; i < 5; i++) {
        cout << arr2[i] << " ";
    }

    cout << "\nSum array: ";
    for (int i = 0; i < 5; i++) {
        cout << arr3[i] << " ";
    }

    cout << endl;
    return 0;
}
