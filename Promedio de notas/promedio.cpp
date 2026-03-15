#include <iostream>
using namespace std;

int main(){
	
	int nota1;
	int nota2;
	int nota3;
	int promedio;
	
	cout<<"Ingrese la primera nota"<<endl;
	cin>>nota1;
	cout<<"Ingrese la segunda nota"<<endl;
	cin>>nota2;
	cout<<"Ingrese la tercera nota"<<endl;
	cin>>nota3;
	promedio=(nota1+nota2+nota3)/3;
	
	if(promedio<10){
		cout<<"Raspo"<<endl;
	}else 
	cout<<"Aprobo"<<endl;
	
	return 0;
	
}
