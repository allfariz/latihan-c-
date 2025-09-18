#include <iostream>
using namespace std;

int main() {
    double length, width, area;

    // Input
    cout << "Enter the length of the rectangle: ";
    cin >> length;

    cout << "Enter the width of the rectangle: ";
    cin >> width;

    // Process
    area = length * width;

    // Output
    cout << "The area of the rectangle is: " << area << "cm" << endl;

    return 0;
}
