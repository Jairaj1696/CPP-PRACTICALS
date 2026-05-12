#include <iostream>
#include <fstream>
#include <cstring>

using namespace std;

class Student {
private:
    int rollNo;
    char name[50];
    char className[20];
    int year;
    float totalMarks;

public:
    void input() {
        cout << "Roll No: "; cin >> rollNo;
        cin.ignore();
        cout << "Name: "; cin.getline(name, 50);
        cout << "Class: "; cin.getline(className, 20);
        cout << "Year: "; cin >> year;
        cout << "Total Marks: "; cin >> totalMarks;
    }

    void display() const {
        cout << rollNo << "\t" << name << "\t\t" << className << "\t" << year << "\t" << totalMarks << endl;
    }
};

int main() {
    const char* filename = "students.dat";

    // Write to file
    ofstream outFile(filename, ios::binary);
    if (!outFile) {
        cout << "Error opening file for writing." << endl;
        return 1;
    }

    Student s;
    cout << "Enter details for 5 students:\n";
    for (int i = 0; i < 5; ++i) {
        cout << "\nStudent " << i + 1 << ":\n";
        s.input();
        outFile.write(reinterpret_cast<char*>(&s), sizeof(Student));
    }
    outFile.close();

    // Read from file
    ifstream inFile(filename, ios::binary);
    if (!inFile) {
        cout << "Error opening file for reading." << endl;
        return 1;
    }

    cout << "\n--- Student Records Retrieved from File ---\n";
    cout << "RollNo\tName\t\tClass\tYear\tTotal Marks\n";
    cout << "--------------------------------------------------------\n";
    
    Student temp;
    while (inFile.read(reinterpret_cast<char*>(&temp), sizeof(Student))) {
        temp.display();
    }
    
    inFile.close();
    return 0;
}