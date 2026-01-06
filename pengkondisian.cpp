#include <iostream>
using namespace std;

int main(){
	int x,y;
	cout<<"mssukkan angka pertama\t: ";
	cin>>x;
	cout<<"masukkan angka kedua\t: ";
	cin>>y;
	
	cout << (x == y ? "\tKedua angka sama" : "Kedua angka berbeda") << endl;
	return 0;
}
