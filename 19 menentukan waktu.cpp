#include <iostream>
using namespace std;

int main() {
    int jam;

    cout << "Masukkan jam (0 - 23): ";
    cin >> jam;

    if (jam >= 0 && jam < 12) {
        cout << "Selamat pagi!" << endl;
    } else if (jam >= 12 && jam < 17) {
        cout << "Selamat siang!" << endl;
    } else if (jam >= 17 && jam < 20) {
        cout << "Selamat sore!" << endl;
    } else if (jam >= 20 && jam <= 23) {
        cout << "Selamat malam!" << endl;
    } else {
        cout << "Jam yang dimasukkan tidak valid!" << endl;
    }

    return 0;
}

