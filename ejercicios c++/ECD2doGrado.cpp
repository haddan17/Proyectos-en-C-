/*Escriba un programa que calcule las soluciones de una ecuacion de segundo grado
de la forma ax^2 + b + c = 0, teniendo en cuenta que: x = (-b + o - sqrt(b^2 - 4ac)) / 2a */

#include <iostream>
#include <cmath>

using namespace std;

int main(){
	double a, b, c, x1 = 0, x2 = 0, raiz;
	
	cout<<"Introduce a";cin>>a;
	cout<<"Introduce b";cin>>b;
	cout<<"Introduce c";cin>>c;
	raiz = (b * b) - (4 * a * c);
	raiz = sqrt(raiz);
	x1 =(- b + raiz) / 2 * a;
	x2 = (- b - raiz) / 2 * a;
	
	cout<<"El resultado para x1 es: "<<x1<<endl;
	cout<<"El resultado para x2 es: "<<x2<<endl;
	
	return 0;
} 
