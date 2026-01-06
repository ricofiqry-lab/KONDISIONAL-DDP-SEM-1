#include <iostream>
using namespace std;

int main() {
    for (int i = 8; i >= 1; i--) {      // i from 8 down to 1
        cout << " " << i;               // print i

        for (int j = 1; j <= 8; j++) {  // j from 1 up to 8
            cout << " " << j;
        }
        cout << endl;
    }
    return 0;
}

