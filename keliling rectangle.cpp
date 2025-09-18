#include <iostream>
using namespace std;

int main() {
    double length, width, keliling;

    // input 
    cout << "masukkan panjang persegi panjang: ";
    cin >> length;

    cout << "masukan tinggi persegi panjang: ";
    cin >> width;

    // proses 
    keliling = length + width + length + width;

    // output 
    cout << "jadi keliling dari persegi panjang adalah " << keliling << " cm" << endl;

    return 0;
}
