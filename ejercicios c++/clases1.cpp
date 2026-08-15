// Clases en C++ 
#include <iostream>
# include <stdlib.h>
using namespace std;

class Persona{
	private:
		int edad;
		string nombre;
	public: Persona(int,string);
		void leer();
		void correr();
		
		
	
	 
};
Persona::Persona(int _edad, string _nombre){
	edad = _edad;
	nombre =_nombre;
}
void Persona::leer(){
	cout<<"soy "<<nombre<<" y estoy leyendo un libro "<<endl;
	
}

void Persona::correr(){
	cout<<"soy "<<nombre<<" y estoy corriendo "<<endl; 

}
int main(){
	Persona p1 = Persona(20,"Anthony");
	p1.leer();
	Persona p2 = Persona(18,"Maria");
	p2.correr();
	Persona p3 = Persona(19,"JUANCHO");
	p3.correr();
	p3.leer();
	
	system ("Pause");
	return 0;
	
}