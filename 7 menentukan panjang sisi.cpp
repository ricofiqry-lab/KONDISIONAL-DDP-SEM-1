#include <iostream>
using namespace std;

int main() {
    double a, b, c;

    // Input panjang sisi-sisi segitiga
    cout << "Masukkan sisi pertama: ";
    cin >> a;
    cout << "Masukkan sisi kedua: ";
    cin >> b;
    cout << "Masukkan sisi ketiga: ";
    cin >> c;

    // Cek apakah nilai sisi valid (positif)
    if (a <= 0 || b <= 0 || c <= 0) {
        cout << "Panjang sisi tidak boleh nol atau negatif!" << endl;
    }
    // Cek apakah memenuhi syarat segitiga
    else if ((a + b > c) && (a + c > b) && (b + c > a)) {
        cout << "Sisi-sisi tersebut membentuk segitiga yang valid." << endl;
    }
    else {
        cout << "Sisi-sisi tersebut TIDAK membentuk segitiga yang valid." << endl;
    }

    return 0;
}

