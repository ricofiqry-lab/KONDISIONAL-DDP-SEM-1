#include <iostream>
using namespace std;

int main() {
    float a, b, c;

    cout << "Masukkan sisi pertama: ";
    cin >> a;
    cout << "Masukkan sisi kedua: ";
    cin >> b;
    cout << "Masukkan sisi ketiga: ";
    cin >> c;

    // Cek validitas segitiga
    if (a + b > c && a + c > b && b + c > a) {
        if (a == b && b == c) {
            cout << "Segitiga sama sisi" << endl;
        }
        else if (a == b || a == c || b == c) {
            cout << "Segitiga sama kaki" << endl;
        }
        else if ((a*a + b*b == c*c) ||
                 (a*a + c*c == b*b) ||
                 (b*b + c*c == a*a)) {
            cout << "Segitiga siku-siku" << endl;
        }
        else {
            cout << "Segitiga sembarang" << endl;
        }
    } 
    else {
        cout << "Bukan segitiga yang valid!" << endl;
    }

    return 0;
}

