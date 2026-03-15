#include<iostream>
using namespace std;

int main(){
	 
	 int numero1;
	 int numero2;
	 int numero3;
	 int mayor;
	 
	 cout<<"----Ingrese un numero entero----"<<endl;
	 cin>>numero1;
	  cout<<"----Ingrese un numero entero----"<<endl;
	 cin>>numero2;
	  cout<<"----Ingrese un numero entero----"<<endl;
	 cin>>numero3;
	 
	 mayor=numero1;
	 
	 if (numero2>mayor){
	 	mayor=numero2;
	 }
	  if(numero3>mayor){
	 	mayor=numero3;
	 }
	 cout<<"El numero mayor es:  "<<mayor<<endl;
	 return 0;
}
