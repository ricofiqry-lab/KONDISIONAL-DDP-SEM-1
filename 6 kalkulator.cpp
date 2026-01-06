#include <iostream>
using namespace std;

int main(){
    int a, b, hasil;
    char op;

    cout<<"Masukan Angka\t\t: "; cin >> a;
    cout<<"Masukan Operator (+, -, , /)\t: "; cin >> op;
    cout<<"Masukan Angka\t\t: "; cin>> b;

    hasil = (op == '+') ? (a+b) :
            (op == '-') ? (a-b) :
            (op == '*') ? (a*b) :
            (op == '/') ? ((b != 0) ? (a / b) : (cout << "Hasil tidak ditemukan\n", 0)) :
            (cout << "Operator tidak dikenali\n", 0);
    cout<< "Hasil = "<< hasil;
    return 0;
}

