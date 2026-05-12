#include <iostream>

using namespace std;

// Iterative GCD
int gcdIterative(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// Recursive GCD
int gcdRecursive(int a, int b) {
    if (b == 0) return a;
    return gcdRecursive(b, a % b);
}

int main() {
    int num1, num2, choice;
    cout << "Enter two numbers to find their GCD: ";
    cin >> num1 >> num2;

    cout << "\nChoose Method:\n1. Iterative\n2. Recursive\nChoice: ";
    cin >> choice;

    if (choice == 1) {
        cout << "GCD (Iterative): " << gcdIterative(num1, num2) << endl;
    } else if (choice == 2) {
        cout << "GCD (Recursive): " << gcdRecursive(num1, num2) << endl;
    } else {
        cout << "Invalid choice." << endl;
    }

    return 0;
}