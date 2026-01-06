#include <iostream>
using namespace std;

int main() {
    double kwh, total = 0;

    cout << "Masukkan jumlah pemakaian listrik (kWH): ";
    cin >> kwh;

    if (kwh <= 50) {
        total = kwh * 1100;
    }
    else if (kwh <= 150) {
        total = (50 * 1100) + ((kwh - 50) * 1200);
    }
    else if (kwh <= 250) {
        total = (50 * 1100) + (100 * 1200) + ((kwh - 150) * 1300);
    }
    else { // di atas 250 kWH
        total = (50 * 1100) + (100 * 1200) + (100 * 1300) + ((kwh - 250) * 1500);
        total += total * 0.05; // tambahan 5%
    }

    cout << "\nTotal tagihan listrik: Rp. " << total << endl;

    return 0;
}

