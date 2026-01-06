#include <iostream>
using namespace std;

int main(){
    int bil1, bil2;

   
    cout << "Masukkan bilangan pertama: ";
    cin >> bil1;
    cout << "Masukkan bilangan kedua: ";
    cin >> bil2;

    if (bil1 > bil2)
        cout << "Bilangan terbesar adalah " << bil1 << endl;
    else
        cout << "Bilangan terbesar adalah " << bil2 << endl;

    return 0;
}


