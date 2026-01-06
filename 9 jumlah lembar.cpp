#include <iostream>
using namespace std;

int main() {
    int nilaiUang[] = {500, 100, 50, 20, 10, 5, 2, 1}; 
    int jumlahPecahan = 8;
    int total;

    cout << "Masukkan total uang: ";
    cin >> total;

    cout << "\nTotal " << total << " terdiri dari:\n";

    int sisa = total;
    int totalLembar = 0;

    for (int i = 0; i < jumlahPecahan; i++) {
        int lembar = sisa / nilaiUang[i];
        if (lembar > 0) {
            cout << nilaiUang[i] << " = " << lembar << endl;
            totalLembar += lembar;
        }
        sisa = sisa % nilaiUang[i];
    }

    cout << "\nTotal lembar uang: " << totalLembar << endl;

    return 0;
}

