#include <iostream>
using namespace std;
int main(){
	
	int umur;
	
	cout<<"masukkan usia anda: ";
	cin>>umur;
	
	if(umur >=50){
		cout<<"lanjut usia";
}
	else if(umur>= 18 && umur <=49){
	
		cout<<"dewasa";
}
	else if(umur >= 1 && umur <=18){
	

		cout<<"anak-anak dan remaja";
	}
	return 0;
	
}
