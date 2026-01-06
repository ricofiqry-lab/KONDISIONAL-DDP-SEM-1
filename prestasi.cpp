#include <iostream>
using namespace std;

int main() {
    int pilihanPrestasi;
    int tingkatan;
    string prestasi, level;

    cout << "Pilih jenis prestasi:\n";
    cout << "1. Prestasi Akademik\n";
    cout << "2. Prestasi Non-Akademik\n";
    cout << "Masukkan pilihan (1/2): ";
    cin >> pilihanPrestasi;

    switch(pilihanPrestasi) {
        case 1:
            prestasi = "Prestasi Akademik";
            break;
        case 2:
            prestasi = "Prestasi Non-Akademik";
            break;
        default:
            cout << "Pilihan tidak valid.\n";
            return 0;
    }

   

    cout << "\nSaya ingin memiliki " << prestasi <<endl;

    return 0;
}

