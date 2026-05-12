#include <iostream>
#include <fstream>
#include <cctype>

using namespace std;

int main() {
    string sourceFile, destFile;
    
    cout << "Enter the name of the source file (e.g., input.txt): ";
    cin >> sourceFile;
    
    cout << "Enter the name of the destination file (e.g., output.txt): ";
    cin >> destFile;

    ifstream in(sourceFile);
    if (!in) {
        cout << "Error: Cannot open source file. Make sure it exists." << endl;
        return 1;
    }

    ofstream out(destFile);
    if (!out) {
        cout << "Error: Cannot create destination file." << endl;
        in.close();
        return 1;
    }

    char ch;
    // read character by character including spaces
    while (in.get(ch)) { 
        if (!isspace(ch)) {
            out.put(ch);
        }
    }

    cout << "File copied successfully without whitespaces." << endl;

    in.close();
    out.close();

    return 0;
}