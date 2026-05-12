#include <iostream>
#include <string>

using namespace std;

class Person {
protected:
    string name;
public:
    Person(string n) : name(n) {}
    // Virtual function enables runtime polymorphism
    virtual void display() const {
        cout << "Name: " << name << endl;
    }
    virtual ~Person() {} 
};

class Student : public Person {
private:
    string course;
    int marks;
    int year;
public:
    Student(string n, string c, int m, int y) : Person(n), course(c), marks(m), year(y) {}
    
    void display() const override {
        cout << "--- Student Info ---" << endl;
        Person::display();
        cout << "Course: " << course << "\nMarks: " << marks << "\nYear: " << year << endl;
    }
};

class Employee : public Person {
private:
    string department;
    double salary;
public:
    Employee(string n, string d, double s) : Person(n), department(d), salary(s) {}
    
    void display() const override {
        cout << "--- Employee Info ---" << endl;
        Person::display();
        cout << "Department: " << department << "\nSalary: $" << salary << endl;
    }
};

int main() {
    string name, course, dept;
    int marks, year;
    double salary;

    // User inputs
    cout << "Enter Student details (Name, Course, Marks, Year): \n";
    getline(cin, name);
    getline(cin, course);
    cin >> marks >> year;
    cin.ignore(); // flush buffer

    Student s1(name, course, marks, year);

    cout << "\nEnter Employee details (Name, Department, Salary): \n";
    getline(cin, name);
    getline(cin, dept);
    cin >> salary;

    Employee e1(name, dept, salary);

    // Runtime Polymorphism using Base Class Pointers
    Person* ptr;

    ptr = &s1;
    ptr->display(); 

    cout << endl;

    ptr = &e1;
    ptr->display();

    return 0;
}