// Escriba un programa que lea tres numeros y determine cual de ellos es el mayor

#include <iostream>

using namespace std;

int main(){
	int n1, n2, n3;
	
	cout<<"Introduce tres numeros : ";
	cin>>n1>>n2>>n3;
	
	if ((n1 != n2) && (n1 != n3) && (n2 != n3)){
		
		if (n1 > n2){
			
			if(n1 > n3){
				cout<<"El numero mayor es: "<<n1;
			}
			else{
				cout<<"El numero mayor es: "<<n3;
			}
		}
		else {
			if(n2 > n3){
				cout<<"El numero mayor es : "<<n2;
				
			}
			else{
				cout<<"El numero mayor es : "<<n3;
			}
		}
		
	}
	else {
		cout<<"Los numeros no son diferentes";
	}
	return 0;
}