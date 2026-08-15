//Busqueda secuencial 

#include <iostream>
#include <conio.h>

using namespace std;

int main(){
	int a[]= {4,5,9,23,65,13,15};
	int i, dato;
	char band = 'F';
	dato = 65;
	//algoritmo secuencial
	i = 0;
	while((band=='F')&&(i<5)){
		if(a[i]==dato){
			band = 'V';
		}
		i++;
		
	}
	if(band=='F'){
		cout<<"El numero que buscas no existe en el arreglo";
	}
	else if(band=='V'){
		cout<<"El numero"<<dato<<" ha sido encontrado en la posicion: "<<i-1<<endl;
	}
	getch();
	return 0;
	
}

