#include <iostream>
using namespace std;

int main() {
    int pilihan;
    double length, width;

    cout << "Pilih perhitungan:\n";
    cout << "1. Keliling Persegi Panjang\n";
    cout << "2. Luas Persegi Panjang\n";
    cout << "Masukkan pilihan (1/2): ";
    cin >> pilihan;

    cout << "Masukkan panjang persegi panjang: ";
    cin >> length;
    cout << "Masukkan lebar persegi panjang: ";
    cin >> width;

    if (pilihan == 1) {
        double keliling = 2 * (length + width);
        cout << "Keliling persegi panjang adalah: " << keliling << " cm" << endl;
    } 
    else if (pilihan == 2) {
        double area = length * width;
        cout << "Luas persegi panjang adalah: " << area << " cm²" << endl;
    } 
    else {
        cout << "Pilihan tidak valid!" << endl;
    }

    return 0;
}
