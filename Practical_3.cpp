#include <iostream>
#include <cctype>

using namespace std;

int main(int argc, char* argv[]) {
    if (argc < 2) {
        cout << "Please provide text as command line arguments." << endl;
        cout << "Usage: ./program_name \"Your text here\"" << endl;
        return 1;
    }

    int counts[26] = {0};

    // Iterate through all command line arguments
    for (int i = 1; i < argc; ++i) {
        char* str = argv[i];
        for (int j = 0; str[j] != '\0'; ++j) {
            char c = tolower(str[j]);
            if (c >= 'a' && c <= 'z') {
                counts[c - 'a']++;
            }
        }
    }

    cout << "Alphabet Occurrences Table:" << endl;
    cout << "---------------------------" << endl;
    for (int i = 0; i < 26; ++i) {
        if (counts[i] > 0) {
            cout << char('a' + i) << " : " << counts[i] << endl;
        }
    }

    return 0;
}