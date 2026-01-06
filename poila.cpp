#include <iostream>
using namespace std;

int main() {
    char ulang;

    do {
        int jumlah;
        cout << "Masukkan jumlah mahasiswa: ";
        cin >> jumlah;

        // Perulangan FOR untuk menampilkan tiap mahasiswa
        for(int i = 1; i <= jumlah; i++) {

            int nilai;
            cout << "\nMahasiswa ke-" << i << endl;

            // WHILE untuk memastikan nilai valid
            cout << "Masukkan nilai (0-100): ";
            cin >> nilai;

            while(nilai < 0 || nilai > 100) {
                cout << "Nilai tidak valid. Masukkan lagi (0-100): ";
                cin >> nilai;
            }

            // Menentukan keterangan
            if(nilai >= 75)
                cout << "Status: Lulus";
            else
                cout << "Status: Tidak Lulus";

            cout << endl;
        }

        // DO WHILE untuk menanyakan ingin mengulang atau tidak
        cout << "\nIngin input lagi? (y/n): ";
        cin >> ulang;

    } while(ulang == 'y' || ulang == 'Y');

    return 0;
}

