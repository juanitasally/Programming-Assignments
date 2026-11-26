#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

const double PI = 3.14159;

double areaOfCircle(double radius) {
    return PI * radius * radius;
}

double areaOfRectangle(double length, double width) {
    return length * width;
}

double areaOfTriangle(double base, double height) {
    return 0.5 * base * height;
}

int main() {
    int choice;
    double radius, length, width, base, height;

    do {
        cout << "\n===== GEOMETRY CALCULATOR =====" << endl;
        cout << "1. Area of Circle" << endl;
        cout << "2. Area of Rectangle" << endl;
        cout << "3. Area of Triangle" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter radius: ";
                cin >> radius;
                cout << "Area: " << fixed << setprecision(2)
                     << areaOfCircle(radius) << endl;
                break;

            case 2:
                cout << "Enter length: ";
                cin >> length;
                cout << "Enter width: ";
                cin >> width;
                cout << "Area: " << areaOfRectangle(length, width) << endl;
                break;

            case 3:
                cout << "Enter base: ";
                cin >> base;
                cout << "Enter height: ";
                cin >> height;
                cout << "Area: " << areaOfTriangle(base, height) << endl;
                break;

            case 4:
                cout << "Goodbye!" << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    } while (choice != 4);

    return 0;
}