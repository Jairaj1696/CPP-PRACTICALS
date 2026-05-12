#include <iostream>

using namespace std;

// Iterative Binary Search
int binarySearchIterative(int arr[], int left, int right, int x) {
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == x) return mid;
        if (arr[mid] < x) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

// Recursive Binary Search
int binarySearchRecursive(int arr[], int left, int right, int x) {
    if (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == x) return mid;
        if (arr[mid] < x) return binarySearchRecursive(arr, mid + 1, right, x);
        return binarySearchRecursive(arr, left, mid - 1, x);
    }
    return -1;
}

int main() {
    int n, key, choice;
    cout << "Enter the number of elements: ";
    cin >> n;

    int arr[100];
    cout << "Enter " << n << " elements in sorted (ascending) order: ";
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    cout << "Enter the element to search: ";
    cin >> key;

    cout << "\nChoose Search Method:\n1. Iterative\n2. Recursive\nChoice: ";
    cin >> choice;

    int result = -1;
    if (choice == 1) {
        result = binarySearchIterative(arr, 0, n - 1, key);
    } else if (choice == 2) {
        result = binarySearchRecursive(arr, 0, n - 1, key);
    } else {
        cout << "Invalid choice.\n";
        return 1;
    }

    if (result != -1) cout << "Element found at index " << result << endl;
    else cout << "Element not found in the array." << endl;

    return 0;
}