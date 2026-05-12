#include <iostream>

using namespace std;

int main() {
    int n1, n2;

    cout << "Enter size of first ordered array: ";
    cin >> n1;
    int arr1[100];
    cout << "Enter " << n1 << " elements in ascending order: ";
    for (int i = 0; i < n1; ++i) cin >> arr1[i];

    cout << "Enter size of second ordered array: ";
    cin >> n2;
    int arr2[100];
    cout << "Enter " << n2 << " elements in ascending order: ";
    for (int i = 0; i < n2; ++i) cin >> arr2[i];

    int merged[200];
    int i = 0, j = 0, k = 0;

    // Merge process
    while (i < n1 && j < n2) {
        if (arr1[i] < arr2[j]) {
            merged[k++] = arr1[i++];
        } else {
            merged[k++] = arr2[j++];
        }
    }

    // Add remaining elements of arr1
    while (i < n1) {
        merged[k++] = arr1[i++];
    }

    // Add remaining elements of arr2
    while (j < n2) {
        merged[k++] = arr2[j++];
    }

    cout << "Merged ordered array: ";
    for (int x = 0; x < n1 + n2; ++x) {
        cout << merged[x] << " ";
    }
    cout << endl;

    return 0;
}