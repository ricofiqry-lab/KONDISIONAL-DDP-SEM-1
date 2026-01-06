#include <iostream>
using namespace std;

int main(){
	int bil1,bil2;
	
	cout<<"masukkan bilangan pertama: ";
	cin>>bil1;
	cout<<"masukkan bilangan kedua: ";
	cin>>bil2;
	
	if (bil1>bil2){
		cout<<"bilangan pertama "<<bil1<< " lebih besar daripada bilangan kedua "<<bil2<<endl;
		
	}
	else if (bil2>bil1){
		cout<<"bilangan kedua "<<bil2<< " lebih besar daripada bilangan pertama "<<bil1<<endl;
	}
	else
	cout<<"kedua bilangan sama"<<endl;
}
