#include <iostream>
using namespace std;

int main(){
	int nilai;
	
	cout<<"masukkan nilai anda: ";
	cin>>nilai;
	
	if (nilai>=90 && nilai<=100) {
	
	cout<<"nilai kamu A"<<endl;
}
	else if(nilai >= 75 && nilai <=89){
		cout<<"nilai kamu B"<<endl;
	}
	else if (nilai>=60&&nilai<=74){
	
		cout<<"nilai kamu C"<<endl;
}
	else if (nilai >=0 && nilai <59){
		cout<<"nilai kamu D"<<endl;
}
	else{
	
	cout<<"nilai tidak valid,harap masukkan nilai 0-100"<<endl;
}
	return 0;
}
