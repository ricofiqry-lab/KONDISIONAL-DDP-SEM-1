#include <iostream>
using namespace std;

int main(){
    int bulan;

    cout << "Masukkan bulan ke: ";
    cin >> bulan;

    switch (bulan) {
        case 1:  cout << "Bulan ke-1 adalah bulan Januari"; break;
        case 2:  cout << "Bulan ke-2 adalah bulan Februari"; break;
        case 3:  cout << "Bulan ke-3 adalah bulan Maret"; break;
        case 4:  cout << "Bulan ke-4 adalah bulan April"; break;
        case 5:  cout << "Bulan ke-5 adalah bulan Mei"; break;
        case 6:  cout << "Bulan ke-6 adalah bulan Juni"; break;
        case 7:  cout << "Bulan ke-7 adalah bulan Juli"; break;
        case 8:  cout << "Bulan ke-8 adalah bulan Agustus"; break;
        case 9:  cout << "Bulan ke-9 adalah bulan September"; break;
        case 10: cout << "Bulan ke-10 adalah bulan Oktober"; break;
        case 11: cout << "Bulan ke-11 adalah bulan November"; break;
        case 12: cout << "Bulan ke-12 adalah bulan Desember"; break;
        default: cout << "Nomor bulan tidak valid! (harus 1–12)";
    }

    cout << endl;
    return 0;
}


