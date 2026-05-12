#include <iostream>
#include <cstdlib> // For atoi

using namespace std;

int main(int argc, char* argv[]) {
    int n;

    // Check if command line argument is provided
    if (argc > 1) {
        n = atoi(argv[1]);
        cout << "Taking 'n' from command line: " << n << endl;
    } else {
        cout << "Command line argument not found." << endl;
        cout << "Please enter the value of n: ";
        cin >> n;
    }

    if (n <= 0) {
        cout << "Please enter a positive integer." << endl;
        return 1;
    }

    int sum = 0;
    for (int i = 1; i <= n; ++i) {
        sum += i; // Change this line if your series is different
    }

    cout << "The sum of the first " << n << " terms is: " << sum << endl;
    return 0;
}