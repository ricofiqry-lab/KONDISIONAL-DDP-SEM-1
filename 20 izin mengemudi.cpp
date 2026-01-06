#include <iostream>
using namespace std;

int main() {
    int umur;
    cout << "Masukkan umur Anda: ";
    cin >> umur;

    if (umur >= 17)
        cout << "Anda boleh mengemudi.";
    else
        cout << "Anda belum cukup umur untuk mengemudi.";
}

