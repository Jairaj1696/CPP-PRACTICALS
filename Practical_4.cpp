#include <iostream>

using namespace std;

// Pointer-based length calculation
int stringLength(const char* str) {
    int len = 0;
    while (*str != '\0') {
        len++;
        str++;
    }
    return len;
}

int main() {
    char str1[200], str2[100];
    int choice;

    cout << "Enter the primary string: ";
    cin.getline(str1, 200);

    do {
        cout << "\n--- String Operations Menu ---\n";
        cout << "1. Show address of each character\n";
        cout << "2. Concatenate two strings\n";
        cout << "3. Compare two strings\n";
        cout << "4. Calculate length of string\n";
        cout << "5. Convert lowercase to uppercase\n";
        cout << "6. Reverse the string\n";
        cout << "7. Insert a string at specified position\n";
        cout << "8. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(); // clear buffer

        switch (choice) {
            case 1: {
                cout << "Addresses:\n";
                for (int i = 0; str1[i] != '\0'; ++i) {
                    cout << "'" << str1[i] << "' -> " << (void*)&str1[i] << endl;
                }
                break;
            }
            case 2: {
                cout << "Enter second string to concatenate: ";
                cin.getline(str2, 100);
                int len = stringLength(str1);
                int i = 0;
                while (str2[i] != '\0') {
                    str1[len + i] = str2[i];
                    i++;
                }
                str1[len + i] = '\0';
                cout << "Concatenated String: " << str1 << endl;
                break;
            }
            case 3: {
                cout << "Enter second string to compare: ";
                cin.getline(str2, 100);
                int i = 0;
                bool equal = true;
                while (str1[i] != '\0' || str2[i] != '\0') {
                    if (str1[i] != str2[i]) {
                        equal = false;
                        break;
                    }
                    i++;
                }
                cout << (equal ? "Strings are equal." : "Strings are not equal.") << endl;
                break;
            }
            case 4: {
                cout << "Length of string: " << stringLength(str1) << endl;
                break;
            }
            case 5: {
                for (int i = 0; str1[i] != '\0'; ++i) {
                    if (str1[i] >= 'a' && str1[i] <= 'z') {
                        str1[i] = str1[i] - 32;
                    }
                }
                cout << "Uppercase string: " << str1 << endl;
                break;
            }
            case 6: {
                int len = stringLength(str1);
                for (int i = 0; i < len / 2; ++i) {
                    char temp = str1[i];
                    str1[i] = str1[len - 1 - i];
                    str1[len - 1 - i] = temp;
                }
                cout << "Reversed string: " << str1 << endl;
                break;
            }
            case 7: {
                cout << "Enter string to insert: ";
                cin.getline(str2, 100);
                int pos;
                cout << "Enter index to insert at: ";
                cin >> pos;
                
                int len1 = stringLength(str1);
                int len2 = stringLength(str2);
                
                if (pos > len1) pos = len1;
                if (pos < 0) pos = 0;

                // Shift original characters to make room
                for (int i = len1; i >= pos; --i) {
                    str1[i + len2] = str1[i];
                }
                // Insert the new string
                for (int i = 0; i < len2; ++i) {
                    str1[pos + i] = str2[i];
                }
                cout << "Resulting string: " << str1 << endl;
                break;
            }
            case 8: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 8);

    return 0;
}