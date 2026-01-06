#include <iostream>
using namespace std;

int main(){
	int usia;
	
	cout<<"masukkan umur anda: ";
	cin>>usia;
	
	if (usia < 13) {
	
	cout<<" anak-anak"<<endl;
}
	else if (usia >= 13 && usia <= 17){
	
	cout<<"remaja"<<endl;
}
	else if(usia > 18){
	
	cout<<" dewasa"<<endl;
}
	else
	cout<<"umur tidal valid"<<endl;
	
	return 0;
}
