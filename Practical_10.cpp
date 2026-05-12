#include <iostream>
#include <cmath>
#include <stdexcept>

using namespace std;

class Triangle {
private:
    double side1, side2, side3;

public:
    Triangle(double s1, double s2, double s3) {
        if (s1 <= 0 || s2 <= 0 || s3 <= 0) {
            throw invalid_argument("Sides must be greater than 0.");
        }
        if ((s1 + s2 <= s3) || (s1 + s3 <= s2) || (s2 + s3 <= s1)) {
            throw invalid_argument("Sum of any two sides must be strictly greater than the third side.");
        }
        side1 = s1;
        side2 = s2;
        side3 = s3;
    }

    // Overloaded function for Right Angled Triangle Area
    double calculateArea(double base, double height) {
        cout << "Using Base & Height Area Formula: ";
        return 0.5 * base * height;
    }

    // Overloaded function for Heron's Formula Area
    double calculateArea() {
        cout << "Using Heron's Formula: ";
        double s = (side1 + side2 + side3) / 2.0;
        return sqrt(s * (s - side1) * (s - side2) * (s - side3));
    }
};

int main() {
    try {
        double a, b, c;
        cout << "Enter three sides of a triangle: ";
        cin >> a >> b >> c;

        Triangle t(a, b, c);
        
        // Calculate Area using Heron's formula based on the 3 sides
        cout << "Area: " << t.calculateArea() << endl;

        // If user wants to calculate right angle separately via base and height
        char choice;
        cout << "\nDo you want to calculate area as a right-angled triangle using base and height? (y/n): ";
        cin >> choice;
        if (choice == 'y' || choice == 'Y') {
            double base, height;
            cout << "Enter base and height: ";
            cin >> base >> height;
            cout << "Area: " << t.calculateArea(base, height) << endl;
        }

    } catch (const exception& e) {
        cout << "Error Creating Triangle: " << e.what() << endl;
    }

    return 0;
}