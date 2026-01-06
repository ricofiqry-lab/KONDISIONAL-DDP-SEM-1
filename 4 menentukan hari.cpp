#include <iostream>
using namespace std;

int main() {
    int bulan;

    cout << "Masukkan nomor bulan (1-12): ";
    cin >> bulan;

    if (bulan == 2) {
        cout << "Bulan ke-" << bulan << " memiliki 28 atau 29 hari." << endl;
    } else if (bulan == 4 || bulan == 6 || bulan == 9 || bulan == 11) {
        cout << "Bulan ke-" << bulan << " memiliki 30 hari." << endl;
    } else if (bulan >= 1 && bulan <= 12) {
        cout << "Bulan ke-" << bulan << " memiliki 31 hari." << endl;
    } else {
        cout << "Nomor bulan tidak valid!" << endl;
    }

    return 0;
}

